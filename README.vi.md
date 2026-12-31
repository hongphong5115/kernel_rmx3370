# RMX3370 Kernel

[English](README.md) · **Tiếng Việt**

<a href="https://github.com/hongphong5115/kernel_rmx3370/releases/latest"><img src="https://img.shields.io/github/v/release/hongphong5115/kernel_rmx3370?label=release&amp;color=2878b5&amp;style=flat-square&amp;labelColor=242935" alt="Release"></a>
<a href="https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/build.yml"><img src="https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/build.yml?label=build&amp;style=flat-square&amp;labelColor=242935" alt="Kernel build"></a>
<a href="https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/ci.yml"><img src="https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/ci.yml?branch=main&amp;label=CI&amp;style=flat-square&amp;labelColor=242935" alt="CI"></a>
<a href="https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/codeql.yml"><img src="https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/codeql.yml?branch=main&amp;label=CodeQL&amp;style=flat-square&amp;labelColor=242935" alt="CodeQL"></a>
<a href="Makefile"><img src="https://img.shields.io/badge/Linux-4.19.157-4c8b6e?logo=linux&amp;logoColor=white&amp;style=flat-square&amp;labelColor=242935" alt="Linux 4.19.157"></a>
<a href="COPYING"><img src="https://img.shields.io/badge/license-GPL--2.0-677484?label=license&amp;style=flat-square&amp;labelColor=242935" alt="GPL v2 with Linux syscall note"></a>

Linux 4.19.157 dành cho **realme GT Neo 2** (`RMX3370`, `bitra`) chạy Android 13 và realme UI 4.0.

**[Bản phát hành mới nhất](https://github.com/hongphong5115/kernel_rmx3370/releases/latest)** · [Tài liệu](docs/vi/) · [RMX3370 Toolkit](https://github.com/hongphong5115/rmx3370_misc/blob/main/README.vi.md) · [Báo lỗi](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=bug_report.yml) · [Đề xuất tính năng](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=feature_request.yml)

## Có gì thay đổi trên GT Neo 2?

Khi chỉnh sáng thủ công, bạn có thể kéo thanh trượt qua mốc 90% để vào chế độ sáng cao (HBM). Khi cắm sạc USB-PD, máy có thể chọn giữa mức điện áp cố định và chế độ PPS. Kernel cũng dùng MGLRU để thu hồi bộ nhớ và kết hợp BBR với hàng đợi `fq` để điều phối lưu lượng mạng.

[Máy tương thích](#máy-tương-thích) · [SukiSU Nova](#sukisu-nova) · [Tải về](#tải-về) · [Cài đặt](#cài-đặt) · [Mã nguồn](#mã-nguồn) · [Đóng góp](#đóng-góp)

<details>
<summary><strong>Xem chi tiết từng tính năng và mã nguồn tương ứng</strong></summary>

| Thành phần | Thay đổi trong bản v1.0.0 |
| --- | --- |
| [Màn hình](techpack/display/) | Tấm nền Samsung E4, mức điều khiển HBM tối đa 4095, tắt tính năng điều chỉnh tông sáng cục bộ của SDE |
| [Sạc](drivers/power/oplus/) | Chọn cấu hình USB-PD hoặc PPS, chuyển chế độ trên MP2650 và hỗ trợ SuperDart |
| [Bộ nhớ](mm/) | Dùng MGLRU, điều chỉnh multi-kswapd và bổ sung mã thu hồi bộ nhớ bằng DAMON |
| [Lưu trữ](fs/) | Nén F2FS, đọc ghi NTFS3, hỗ trợ CIFS, SquashFS, ISO9660 và UDF |
| [Mạng](net/) | TCP BBR, hàng đợi `fq` và [WireGuard](drivers/net/wireguard/) tích hợp |
| [Cấu hình máy](arch/arm64/configs/vendor/kona-perf_defconfig) | SukiSU Nova 3.0.0, SUSFS 2.4.0, NoMount giao thức 24 và KPM `0xe00` |

Các mức công suất trong [ghi chú phát hành](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0) là mức mà trình điều khiển có thể yêu cầu. Công suất thực tế còn phụ thuộc củ sạc, cáp, tình trạng pin và nhiệt độ.

</details>

## Máy tương thích

| | Cấu hình tham chiếu |
| --- | --- |
| Điện thoại | realme GT Neo 2 · RMX3370 · `bitra` |
| Nền tảng | Qualcomm SM8250 · ARM64 |
| Phần mềm | Android 13 · realme UI 4.0 · `RMX3370_13.1.0.1100` |

> [!WARNING]
> Bạn cần tự đối chiếu mã máy và firmware vì trình cài đặt bỏ qua bước kiểm tra này. Ngoài việc ghi lại `boot`, trình cài đặt có thể tắt Android Verified Boot trên ba phân vùng `vbmeta`. Khôi phục riêng `boot` có thể vẫn để máy ở trạng thái tắt xác minh. Trước khi flash, hãy sao lưu dữ liệu và chuẩn bị sẵn các tệp phân vùng gốc cùng phương án khôi phục.

## SukiSU Nova

<a href="https://github.com/SukiSU-Nova/SukiSU-Nova"><img align="right" width="136" alt="SukiSU Nova" src="https://raw.githubusercontent.com/SukiSU-Nova/SukiSU-Nova/4d2be92086794b33afad813e7e032dab99a97623/docs/SukiSU-mini.svg"></a>

[SukiSU Nova](https://github.com/SukiSU-Nova/SukiSU-Nova) là tên mới của SukiSU Ultra. Dự án này cung cấp chức năng quản lý quyền root cho kernel. Gói v1.0.0 tích hợp **SukiSU Nova 3.0.0** và bản vá **KPM `0xe00`**. Phiên bản trên trang dự án gốc có thể mới hơn phiên bản trong gói ZIP.

Bạn có thể cài kernel bằng **SukiSU Manager**. Nếu dùng thêm [NoMount](https://github.com/maxsteeel/nomount), hãy chọn mô-đun userspace **2.4.1** cho bản kernel này.

<br clear="right">

## Tải về

**[Tải ZIP v1.0.0](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/kernel_rmx3370-rui4-4.19.157.zip)** · [SHA256SUMS.txt](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/SHA256SUMS.txt) · [Nhật ký biên dịch](https://github.com/hongphong5115/kernel_rmx3370/actions/runs/53001670285)

Chọn `kernel_rmx3370-rui4-4.19.157.zip` để cài kernel. Các tệp **Source code** của GitHub chứa mã nguồn. Hãy đối chiếu mã SHA-256 trước khi cài.

[Kiểm tra tệp](docs/vi/VERIFY.md) · [Ghi chú phát hành](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0) · [Mã nguồn v1.0.0](https://github.com/hongphong5115/kernel_rmx3370/tree/v1.0.0)

## Cài đặt

[Trình cài AnyKernel3](https://github.com/hongphong5115/rmx3370_misc/tree/main/anykernel) thay tệp Image của kernel và giữ lại ramdisk, DTB cùng DTBO của ROM đang dùng. Nếu định cài qua TWRP, hãy đọc [lưu ý về F2FS](https://github.com/hongphong5115/rmx3370_misc/blob/main/README.vi.md#khôi-phục) trước.

1. Khi máy đang chạy Android, mở **SukiSU Manager** và đặt **KPM** thành **Kernel**.
2. Chọn tệp ZIP kernel đã kiểm tra. Khởi động lại máy khi cài xong.
3. Sau lần khởi động đầu tiên, hãy kiểm tra máy trước khi cài thêm [mô-đun trong Toolkit](https://github.com/hongphong5115/rmx3370_misc/blob/main/README.vi.md).

## Mã nguồn

```sh
git clone --depth 1 https://github.com/hongphong5115/kernel_rmx3370.git
cd kernel_rmx3370
```

[Hướng dẫn biên dịch ARM64](Documentation/rmx3370/build.md) trình bày các bước từ cấu hình `vendor/kona-perf_defconfig` đến tệp `out/arch/arm64/boot/Image` bằng ZyC Clang 10.0.1. Để tạo ZIP như bản phát hành, xem [quy trình đóng gói](.github/workflows/build.yml). Script `build.sh` cũ xóa thư mục `out/` và đóng gói cả các tệp cây thiết bị.

[Tra cứu theo thành phần](Documentation/README.md) · [Giới hạn cấu hình](Documentation/rmx3370/build.md#configuration-constraints) · [Đóng gói trên Windows với WSL](https://github.com/hongphong5115/rmx3370_misc/tree/main/scripts)

## Đóng góp

[Hỏi đáp](https://github.com/hongphong5115/kernel_rmx3370/discussions/categories/q-a) · [Báo lỗi biên dịch](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=build_report.yml) · [Tìm issue](https://github.com/hongphong5115/kernel_rmx3370/issues)

Nếu lỗi chỉ xuất hiện sau khi cập nhật, hãy cho biết firmware đầy đủ, tên ZIP đã cài và bản kernel gần nhất còn hoạt động tốt. Với lỗi bảo mật hoặc thông tin nhạy cảm, hãy [gửi báo cáo riêng](https://github.com/hongphong5115/kernel_rmx3370/security/advisories/new).

[Hướng dẫn đóng góp](docs/vi/CONTRIBUTING.md) · [Hỗ trợ](docs/vi/SUPPORT.md) · [Quy tắc ứng xử](docs/vi/CODE_OF_CONDUCT.md) · [Chính sách bảo mật](docs/vi/SECURITY.md)

## Nguồn và giấy phép

Bản kernel này kế thừa [mã nguồn SM8250 của ermyltsor](https://github.com/ermyltsor/android_kernel_realme_sm8250) và công sức của [cộng đồng Linux](CREDITS).

[SukiSU Nova và logo gốc](https://github.com/SukiSU-Nova/SukiSU-Nova/blob/main/docs/SukiSU-mini.svg) · [SUSFS](https://gitlab.com/simonpunk/susfs4ksu) · [NoMount](https://github.com/maxsteeel/nomount) · [KernelPatch](https://github.com/bmax121/KernelPatch) · [AnyKernel3](https://github.com/osm0sis/AnyKernel3)

Xem [COPYING](COPYING) để đọc điều khoản GPL-2.0 và ngoại lệ Linux syscall. [LICENSES](LICENSES/) liệt kê giấy phép áp dụng cho từng phần.

[Các dự án gốc và thông tin bản quyền](THIRD-PARTY-NOTICES.md)
