<p align="center">
  <a href="https://hongphong5115.github.io/kernel_rmx3370/vi.html"><img src="docs/assets/banner.svg" width="100%" alt="RMX3370 Kernel · realme GT Neo 2 · bitra"></a>
</p>

<p align="center">
  <strong>Linux 4.19.157 cho realme GT Neo 2 chạy realme UI 4.0.</strong><br>
  <a href="https://hongphong5115.github.io/kernel_rmx3370/vi.html"><strong>Xem tài liệu →</strong></a> &nbsp;·&nbsp; <a href="https://github.com/hongphong5115/kernel_rmx3370/releases/latest">Bản mới nhất</a> &nbsp;·&nbsp; <a href="https://github.com/hongphong5115/rmx3370_misc/blob/main/README.vi.md">RMX3370 Toolkit</a>
</p>

<p align="center">
  <a href="https://github.com/hongphong5115/kernel_rmx3370/releases/latest"><img src="https://img.shields.io/github/v/release/hongphong5115/kernel_rmx3370?label=release&amp;color=ffc447&amp;style=flat-square&amp;labelColor=242935" alt="Release"></a>
  <a href="https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/build.yml"><img src="https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/build.yml?label=build&amp;style=flat-square&amp;labelColor=242935" alt="Kernel build"></a>
  <a href="Makefile"><img src="https://img.shields.io/badge/Linux-4.19.157-9fcaff?logo=linux&amp;logoColor=white&amp;style=flat-square&amp;labelColor=242935" alt="Linux 4.19.157"></a>
  <a href="COPYING"><img src="https://img.shields.io/badge/license-GPL--2.0-ccd5e1?label=license&amp;style=flat-square&amp;labelColor=242935" alt="GPL v2 with Linux syscall note"></a>
</p>

<p align="center">
  <a href="README.md">English</a> · <strong>Tiếng Việt</strong> &nbsp; / &nbsp; <a href="https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=bug_report.yml">Báo lỗi</a> · <a href="https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=feature_request.yml">Đề xuất tính năng</a>
</p>


## Có gì thay đổi trên GT Neo 2?

Khi chỉnh sáng thủ công, bạn có thể kéo thanh trượt qua mốc 90% để vào chế độ sáng cao (HBM). Khi cắm sạc USB-PD, máy có thể chọn giữa mức điện áp cố định và chế độ PPS. Kernel cũng dùng MGLRU để thu hồi bộ nhớ và kết hợp BBR với hàng đợi `fq` để điều phối lưu lượng mạng.

[Máy tương thích](#máy-tương-thích) · [Tải về](#tải-về) · [Cài đặt](#cài-đặt) · [Mã nguồn](#mã-nguồn) · [Đóng góp](#đóng-góp)

<details>
<summary><strong>Xem chi tiết từng tính năng và mã nguồn tương ứng</strong></summary>

| Thành phần | Thay đổi trong bản v1.0.0 |
| --- | --- |
| [Màn hình](techpack/display/) | Tấm nền Samsung E4, mức điều khiển HBM tối đa 4095, tắt tính năng điều chỉnh tông sáng cục bộ của SDE |
| [Sạc](drivers/power/oplus/) | Chọn cấu hình USB-PD hoặc PPS, chuyển chế độ trên MP2650 và hỗ trợ SuperDart |
| [Bộ nhớ](mm/) | Dùng MGLRU, điều chỉnh multi-kswapd và bổ sung mã thu hồi bộ nhớ bằng DAMON |
| [Lưu trữ](fs/) | Nén F2FS, đọc ghi NTFS3, hỗ trợ CIFS, SquashFS, ISO9660 và UDF |
| [Mạng](net/) | TCP BBR, hàng đợi `fq` và [WireGuard](drivers/net/wireguard/) tích hợp |
| [Cấu hình máy](arch/arm64/configs/vendor/kona-perf_defconfig) | SukiSU-Nova 3.0.0, SUSFS 2.4.0, NoMount 2.4.1 và KPM `0xe00` |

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

## Tải về

**[Tải ZIP v1.0.0](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/kernel_rmx3370-rui4-4.19.157.zip)** · [SHA256SUMS.txt](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/SHA256SUMS.txt) · [Nhật ký biên dịch](https://github.com/hongphong5115/kernel_rmx3370/actions/runs/53001670285)

Bạn có thể [kiểm tra ZIP ngay trong trình duyệt](https://hongphong5115.github.io/kernel_rmx3370/vi.html#verify). Tệp vẫn nằm trên máy của bạn. Nếu mã SHA-256 không khớp, hãy dừng cài đặt và tải lại.

<details>
<summary>Kiểm tra SHA-256 bằng dòng lệnh</summary>

Lưu ZIP và `SHA256SUMS.txt` vào cùng thư mục. Mở PowerShell tại đó, chạy lệnh sau rồi đối chiếu đủ 64 ký tự với dòng mang tên tệp ZIP.

```powershell
Get-FileHash .\kernel_rmx3370-rui4-4.19.157.zip -Algorithm SHA256
```

Nếu dùng Linux hoặc WSL, chạy lệnh dưới đây và kiểm tra kết quả có chữ `OK`.

```sh
sha256sum -c SHA256SUMS.txt
```

</details>

## Cài đặt

[Trình cài AnyKernel3](https://github.com/hongphong5115/rmx3370_misc/tree/main/anykernel) thay tệp Image của kernel và giữ lại ramdisk, DTB cùng DTBO của ROM đang dùng. Nếu định cài qua TWRP, hãy đọc [lưu ý về F2FS](https://github.com/hongphong5115/rmx3370_misc/blob/main/README.vi.md#khôi-phục) trước.

1. Khi máy đang chạy Android, mở **SukiSU Manager** và đặt **KPM** thành **Kernel**.
2. Chọn tệp ZIP kernel đã kiểm tra. Khởi động lại máy khi cài xong.
3. Nếu dùng NoMount, hãy cài thành phần userspace phiên bản **2.4.1**. Bạn có thể chọn thêm [các mô-đun trong Toolkit](https://github.com/hongphong5115/rmx3370_misc/blob/main/README.vi.md) tùy nhu cầu.

## Mã nguồn

```sh
git clone --depth 1 https://github.com/hongphong5115/kernel_rmx3370.git
cd kernel_rmx3370
```

[Hướng dẫn biên dịch ARM64](Documentation/rmx3370/build.md) trình bày các bước từ cấu hình `vendor/kona-perf_defconfig` đến tệp `out/arch/arm64/boot/Image` bằng ZyC Clang 10.0.1. Để tạo ZIP như bản phát hành, xem [quy trình đóng gói](.github/workflows/build.yml). Script `build.sh` cũ xóa thư mục `out/` và đóng gói cả các tệp cây thiết bị.

[Tra cứu theo thành phần](Documentation/README.md) · [Giới hạn cấu hình](Documentation/rmx3370/build.md#configuration-constraints) · [Đóng gói trên Windows với WSL](https://github.com/hongphong5115/rmx3370_misc/tree/main/scripts)

## Đóng góp

Nếu lỗi chỉ xuất hiện sau khi cập nhật, hãy cho biết firmware đầy đủ, tên ZIP đã cài và bản kernel gần nhất còn hoạt động tốt. Với lỗi bảo mật hoặc thông tin nhạy cảm, hãy [gửi báo cáo riêng](https://github.com/hongphong5115/kernel_rmx3370/security/advisories/new).

[Hướng dẫn đóng góp](.github/CONTRIBUTING.md) · [Hỗ trợ](.github/SUPPORT.md) · [Quy tắc ứng xử](.github/CODE_OF_CONDUCT.md) · [Chính sách bảo mật](.github/SECURITY.md)

## Nguồn và giấy phép

Bản kernel này kế thừa [mã nguồn SM8250 của ermyltsor](https://github.com/ermyltsor/android_kernel_realme_sm8250) và công sức của [cộng đồng Linux](CREDITS).

[SukiSU-Nova](https://github.com/SukiSU-Nova/SukiSU-Nova) · [SUSFS](https://gitlab.com/simonpunk/susfs4ksu) · [NoMount](https://github.com/maxsteeel/nomount) · [KernelPatch](https://github.com/bmax121/KernelPatch) · [AnyKernel3](https://github.com/osm0sis/AnyKernel3)

Xem [COPYING](COPYING) để đọc điều khoản GPL-2.0 và ngoại lệ Linux syscall. [LICENSES](LICENSES/) liệt kê giấy phép áp dụng cho từng phần.
