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