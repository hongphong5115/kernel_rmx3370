# Kiểm tra tệp đã tải

[Quay lại RMX3370 Kernel](../../README.vi.md) · [Tệp phát hành](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0) · [English](../VERIFY.md)

Tải gói cài đặt và [SHA256SUMS.txt](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/SHA256SUMS.txt) từ **cùng một bản phát hành**. Lưu hai tệp vào cùng thư mục và mở cửa sổ dòng lệnh tại đó. Hãy kiểm tra trước khi giải nén hoặc cài đặt.

## Mã SHA-256 đã công bố · v1.0.0

```text
c6b0c317565f416208fddd83e3f9e83f6beed9f70ff1dbc889409ae38fb4af95  kernel_rmx3370-rui4-4.19.157.zip
```

Tìm dòng có đúng tên tệp bạn vừa tải rồi so sánh đủ 64 ký tự. Chữ hoa và chữ thường có giá trị như nhau.

## Windows PowerShell

```powershell
Get-FileHash -LiteralPath .\kernel_rmx3370-rui4-4.19.157.zip -Algorithm SHA256 | Format-List
```

## Linux / WSL

```sh
sha256sum -c SHA256SUMS.txt
```

Mỗi tệp đã tải phải có chữ `OK` ở cuối dòng.

## macOS

```sh
shasum -a 256 kernel_rmx3370-rui4-4.19.157.zip
```

## Khi mã không khớp

Nếu mã không khớp, hãy dừng cài đặt. Kiểm tra phiên bản và tên tệp rồi tải lại. Nếu kết quả vẫn khác, gửi cả hai mã trong [báo cáo lỗi](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=bug_report.yml).

Mã trùng khớp chỉ cho biết tệp giống với bản đã công bố. Hãy kiểm tra thêm [thiết bị và firmware](../../README.vi.md#máy-tương-thích).
