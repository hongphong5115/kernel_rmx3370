# Dùng trợ lý AI với dự án

[English](../AI.md) · **Tiếng Việt**

Khi đổi máy hoặc đổi trợ lý, hãy bắt đầu với [AGENTS.md](../../AGENTS.md). Tệp này nằm ở thư mục gốc và ghi rõ repo, cách kiểm tra, phạm vi được sửa và điều kiện phát hành. Bạn có thể đọc tệp như văn bản thông thường mà không cần lịch sử trò chuyện hay lệnh riêng.

## Đưa đúng tài liệu cho trợ lý

| Trợ lý có thể đọc được gì? | Cách làm |
| --- | --- |
| Thư mục dự án trên máy hoặc trên máy chủ | Mở thư mục chứa `AGENTS.md` và tạo cuộc trò chuyện mới. Nếu công cụ không tự nạp tệp, yêu cầu đọc tệp này trước. |
| Chỉ một số tệp | Đính kèm `AGENTS.md` cùng mã nguồn hoặc phần thay đổi liên quan. Nếu chuẩn bị phát hành, gửi thêm [quy trình phát hành](../../.github/RELEASING.md). |
| Cửa sổ chat trên web hoặc điện thoại | Mở [AGENTS.md](../../AGENTS.md) trên GitHub, chọn **Raw** rồi sao chép nội dung. Chỉ gửi đường dẫn có thể chưa đủ. |
| Chỉ nhận văn bản hoặc gọi qua API | Dán hướng dẫn, sau đó ghi yêu cầu, mã commit nếu có và phần mã liên quan. Loại bỏ thông tin riêng tư và khóa truy cập. |
| Hỗ trợ kỹ năng dùng lại được | Mở [tài liệu về quy trình GitHub](../../.agents/skills/rmx3370-github/SKILL.md). Bạn cũng có thể dùng tệp này như văn bản thông thường. |

Mở từng repo RMX3370 thành một dự án riêng. Nên dùng hướng dẫn từ đúng phiên bản mã nguồn đang sửa. Việc đọc tài liệu không tự cấp quyền cho trợ lý truy cập GitHub, máy tính hoặc điện thoại.

## Thử một yêu cầu chỉ đọc

```text
Đọc AGENTS.md hoặc tài liệu tôi gửi kèm. Cho tôi biết tên repo, nhánh và
mã commit bạn xác minh được. Nêu ba bài kiểm tra bắt buộc trước khi
phát hành và những việc cần xin phép riêng. Nếu không đọc được repo,
nói rõ bạn còn thiếu gì. Không sửa tệp, không chạy workflow, không
phát hành và không thao tác trên điện thoại.
```

Với RMX3370 Kernel, ba mục cần kiểm tra là **Documentation**, **Sphinx compatibility** và **Kernel Image**. Một tag phát hành phù hợp có thể tự động xuất bản gói cài đặt. Khi chỉ kiểm tra, hãy giữ nguyên các tag.

## Chọn môi trường

- **Linux** — Dùng ổ đĩa phân biệt chữ hoa và chữ thường. Xem [hướng dẫn biên dịch ARM64](../../Documentation/rmx3370/build.md).
- **Windows** — Mở Linux trong WSL 2, chạy `cd ~` rồi clone ở đó. Dùng trình soạn thảo hỗ trợ WSL hoặc mở thư mục Linux qua đường dẫn chia sẻ của WSL. Chạy lệnh build trong Linux.
- **macOS** — Dùng ổ APFS phân biệt chữ hoa và chữ thường để xem mã nguồn, hoặc dùng máy ảo Linux. Khi build, dùng Linux hoặc GitHub Actions.
- **Cloud và container** — Dùng vùng lưu trữ của Linux. Thư mục gắn từ ổ không phân biệt chữ hoa và chữ thường vẫn có thể gây xung đột.

Kernel có hai tên như `xt_MARK.h` và `xt_mark.h`. Windows còn dành riêng các tên như `aux.c`. Khi đã chọn đúng vị trí, hãy chạy lệnh sau để lấy trọn bộ mã nguồn.

```sh
git clone https://github.com/hongphong5115/kernel_rmx3370.git
```

Nếu chỉ cần đọc hướng dẫn trên một ổ không phù hợp, mở `AGENTS.md` trên GitHub hoặc dùng hai lệnh sau trong PowerShell, Bash hay zsh. Git sẽ in tài liệu ra màn hình. Bản này không tạo cây mã nguồn để sửa hoặc build.

```sh
git clone --bare --depth 1 --filter=blob:none https://github.com/hongphong5115/kernel_rmx3370.git kernel-guide.git
git -C kernel-guide.git --no-pager show HEAD:AGENTS.md
```

## Kiểm tra kết quả

Xem [hướng dẫn đóng góp](CONTRIBUTING.md) để chạy kiểm tra trên máy. Để xem trạng thái trên GitHub, mở [Actions](https://github.com/hongphong5115/kernel_rmx3370/actions). Nếu đã có Python 3.10 trở lên và GitHub CLI đã đăng nhập, có thể chạy [công cụ chỉ đọc](../../.agents/skills/rmx3370-github/scripts/preflight.py) từ thư mục gốc.

```sh
python3 .agents/skills/rmx3370-github/scripts/preflight.py --repo kernel
```

Trên Windows có thể thay `python3` bằng `py -3` hoặc `python`. Công cụ kiểm tra nhánh `main` trên GitHub. Thêm `--expect` cùng mã commit đủ 40 ký tự để đối chiếu đúng phiên bản. Dùng `--repo both` và bỏ `--expect` nếu muốn xem cả hai repo. Với nhánh khác, hãy xem kết quả của đúng commit trong Actions.

CodeQL chạy xong vẫn có thể còn cảnh báo. Build thành công chưa chứng minh ứng dụng hay kernel hoạt động trên thiết bị. Git khôi phục các tệp đã đưa vào repo. Bạn vẫn cần cài lại công cụ, đăng nhập tài khoản và tự quản lý khóa ký riêng.
