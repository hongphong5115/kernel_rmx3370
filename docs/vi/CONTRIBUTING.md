# Đóng góp cho RMX3370 Kernel

[English](../../.github/CONTRIBUTING.md) · [Quay lại RMX3370 Kernel](../../README.vi.md)

Bạn có thể báo lỗi, sửa tài liệu hoặc gửi bản vá. Đọc [quy tắc ứng xử](CODE_OF_CONDUCT.md) trước khi tham gia và [báo riêng](SECURITY.md) nếu vấn đề liên quan đến bảo mật.

## Làm việc với trợ lý AI

Mở thư mục gốc hoặc gửi riêng [AGENTS.md](../../AGENTS.md) dưới dạng văn bản. Xem [cách sử dụng trên máy mới](AI.md) để chọn môi trường và thử một yêu cầu chỉ đọc. Hãy đối chiếu kết quả với [CI](../../.github/workflows/ci.yml) và giữ thông tin đăng nhập ngoài cuộc trò chuyện.

## Tìm phần cần sửa

- [Tra cứu mã nguồn](../../Documentation/README.md) để tìm thành phần cần sửa.
- [Biên dịch ARM64](../../Documentation/rmx3370/build.md) để xem bộ công cụ, cấu hình và tệp đầu ra.
- [Quy ước viết mã](../../Documentation/process/coding-style.rst) và [cách gửi bản vá](../../Documentation/process/submitting-patches.rst) nếu bạn muốn đóng góp cho Linux.

Tìm trong [các issue hiện có](https://github.com/hongphong5115/kernel_rmx3370/issues) trước. Với thay đổi lớn, hãy mô tả nhu cầu và các bản firmware liên quan trong [đề xuất tính năng](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=feature_request.yml).

## Chuẩn bị bản vá

Fork dự án, tạo nhánh từ `main` và tách các thay đổi không liên quan. Giữ thông tin ghi công và tuân thủ [quy định giấy phép của Linux](../../Documentation/process/license-rules.rst). Loại bỏ nhật ký riêng tư, tệp độc quyền, khóa ký và sản phẩm biên dịch trước khi gửi.

```sh
git diff --check
git diff --cached --check
```

Với thay đổi kernel, hãy ghi rõ cấu hình, trình biên dịch và thành phần bị ảnh hưởng. Nêu kết quả tạo tệp Image và những phép thử đã chạy. [Quy trình phát hành](../../.github/workflows/build.yml) chạy thủ công hoặc theo tag khớp mẫu. Đừng tạo tag phát hành chỉ để thử bản vá.

## Gửi pull request

Mô tả hành vi trước và sau thay đổi, liên kết issue liên quan và liệt kê những gì đã kiểm tra. Ghi rõ các phần chưa thử, kể cả trên thiết bị thật. Khi sửa tài liệu, kiểm tra đường dẫn và cập nhật bản dịch. Khi cập nhật bản phát hành, đối chiếu cả tên tệp lẫn mã kiểm tra.

[Báo lỗi biên dịch](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=build_report.yml) · [Hỏi đáp](https://github.com/hongphong5115/kernel_rmx3370/discussions/categories/q-a) · [Hỗ trợ](SUPPORT.md)
