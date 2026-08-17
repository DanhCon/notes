
# Sổ tay kỹ thuật của tôi

Nhật ký học tập hàng ngày — lộ trình 24 tuần Control & Planning.

## Cách dùng
Mỗi ngày tạo file `nhat-ky-ngayN.md`, cuối ngày commit.

## Cấu trúc
- `nhat-ky-ngay1.md` — ngày 1: Ubuntu + terminal

## Lỗi đã gặp (trang lỗi)
| Ngày | Lỗi | Cách sửa |
|------|-----|----------|
| 1 | Permission denied khi ./script | chmod +x |
 
ngày 1, da học Git, 1 lỗi gặp phải là lỗi git push lên git hub bị lỗi không push lên được phải chuyển sang "bắt buộc ", " force ", và nhớ lại là mình sài ssh chứ không phải là htpp , ssh cài đặt sẳn rồi h chỉ việc sài thôi

#### 1. Docker Image (Bản thiết kế tĩnh - Static Blueprint)

- **Bản chất:** Là tập hợp các tầng dữ liệu chỉ đọc (*Read-Only Layers*), chứa thư viện, môi trường, code ứng dụng và Root Filesystem (không chứa Kernel riêng).
- **Nguồn gốc:**
    - Kéo từ trên mạng về: `docker pull <tên_image>`
    - Tự đóng gói từ file công thức: `docker build -t <tên_image> .` (đọc từ `Dockerfile`)

#### 2. Docker Container (Thực thể sống - Running Instance)

- **Bản chất:** Là một **tiến trình (process)** chạy trên Linux Kernel của máy Host, được cách ly bởi Linux Namespaces và giới hạn bởi cgroups, kèm theo một lớp ghi mỏng (*Read-Write Layer*) ở trên cùng.
- **Đặc tính:** Từ 1 Image, có thể sinh ra vô số Container độc lập cùng lúc.
- **Cách khởi chạy:**
    - Chạy đơn lẻ thủ công: `docker run [flags] <tên_image>`
    - Chạy theo cụm file cấu hình: `docker compose up`

#### 3. Tương tác & Điều khiển tiến trình

- Để chui vào terminal của một container đang sống:Bash


#### 3. Ngày 2
- PHẦN 1 — BỘ NHỚ, CON TRỎ, THAM CHIẾU & CONST CORRECTNESS
- Biết đọc con trỏ hàm 
- PHẦN 2 — LẬP TRÌNH HƯỚNG ĐỐI TƯỢNG (OOP) THỰC CHIẾN: Encapsulation · Struct vs Class · Interface · Polymorphism · Virtual Destructor