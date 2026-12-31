# Chính sách bảo mật

[English](../../.github/SECURITY.md) · [Quay lại RMX3370 Kernel](../../README.vi.md)

**[Báo riêng lỗ hổng](https://github.com/hongphong5115/kernel_rmx3370/security/advisories/new)** · [GitHub Security](https://github.com/hongphong5115/kernel_rmx3370/security)

Nếu lỗi có thể làm lộ dữ liệu, cho phép truy cập trái phép hoặc gây hại cho thiết bị, hãy dùng biểu mẫu riêng ở trên. Đừng đăng thông tin nhạy cảm lên Issues.

## Phạm vi báo cáo

Báo tại đây nếu vấn đề liên quan tới mã kernel, quy trình biên dịch bản phát hành hoặc gói AnyKernel3 của RMX3370. Với APK, mô-đun hoặc công cụ Windows, hãy dùng [kênh bảo mật của Toolkit](https://github.com/hongphong5115/rmx3370_misc/security).

Hãy ghi rõ [bản phát hành](https://github.com/hongphong5115/kernel_rmx3370/releases/latest) hoặc commit bị ảnh hưởng. Với phiên bản cũ, cung cấp tên tag và cho biết tình trạng trên bản mới nếu bạn đã biết. Dự án chưa cam kết thời hạn phản hồi hay thời gian bảo trì.

## Nội dung cần gửi

1. Tên tệp, phiên bản hoặc commit bị ảnh hưởng và phạm vi tác động.
2. Mã máy, vùng ROM và firmware nếu có liên quan. Với gói tải về, gửi thêm tên tệp và mã SHA-256.
3. Kết quả mong đợi, hiện tượng thực tế và cách kiểm tra an toàn. Dừng trước mọi thao tác có nguy cơ làm mất dữ liệu.
4. Xóa số sê-ri, IMEI, token, tài khoản, thông tin đăng nhập, khóa ký và những dòng nhật ký không liên quan.

Nếu không thấy biểu mẫu, hãy đăng nhập GitHub rồi mở [Security](https://github.com/hongphong5115/kernel_rmx3370/security). Bạn có thể hỏi cách liên hệ riêng trên Issues nhưng đừng tiết lộ chi tiết lỗ hổng. Với lỗi thông thường, dùng [biểu mẫu báo lỗi](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=bug_report.yml).

## Lưu ý về thiết bị và tệp tải về

Trình cài đặt có thể ghi các phân vùng boot và vbmeta, làm giảm khả năng bảo vệ của [Android Verified Boot](https://source.android.com/docs/security/features/verifiedboot). Trình cài đặt bỏ qua bước kiểm tra mã máy. Biên dịch thành công chưa đủ để xác nhận kernel hoạt động an toàn trên máy của bạn.

Mã SHA-256 trùng khớp xác nhận tệp đúng với mã đã công bố. Kết quả này chưa xác nhận danh tính người phát hành hay khả năng tương thích của máy. Không dùng tệp có mã khác với bản công bố.
