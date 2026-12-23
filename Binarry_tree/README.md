# EX1:
## Chi tiết giải thuật kiểm tra hai cây có giống nhau hay không:

+ Input: Hai con trỏ first_tree và second_tree trỏ vào gốc của hai cây.
+ Output: true (hai cây giống nhau)/false (hai cây không giống nhau).
+ Dùng đệ quy để duyệt và so sánh lần lượt các node tương ứng của hai cây.
+ Xét các trường hợp:
  * Nếu cả hai con trỏ đều bằng nullptr thì trả về true.
  * Nếu chỉ có một trong hai con trỏ bằng nullptr thì trả về false.
  * Nếu cả hai con trỏ đều khác nullptr thì tạo biến check=false, kiểm tra nếu giá trị data tại hai node bằng nhau thì gán check=true.
+ Tiếp tục dùng hàm is_identical để kiểm tra cây con bên phải và cây con bên trái của hai cây.
+ Dùng toán tử && để gán lại giá trị cho check vì hai cây chỉ giống nhau khi giá trị tại node hiện tại giống nhau, cây con bên trái và cây con bên phải tương ứng cũng giống nhau.
+ Trả về giá trị của biến check.

# EX2:
## Chi tiết giải thuật tính chiều cao của cây nhị phân:

+ Input: Con trỏ root trỏ vào gốc của cây.
+ Output: Chiều cao của cây.
+ Dùng đệ quy để tính chiều cao của các cây con.
+ Nếu con trỏ root bằng NULL thì trả về 0.
+ Tạo hai biến leftHeight và rightHeight để lưu chiều cao của cây con bên trái và cây con bên phải, lần lượt gọi hàm cal_height với root->lp và root->rp.
+ Dùng hàm max để tìm giá trị lớn hơn trong hai biến leftHeight và rightHeight rồi lưu vào biến bigger.
+ Trả về bigger + 1 vì phải tính thêm node hiện tại.
+ Sau khi kết thúc đệ quy thì sẽ tính được chiều cao của cây ban đầu.
