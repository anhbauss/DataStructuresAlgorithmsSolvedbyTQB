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

# EX3:
## Chi tiết giải thuật xóa toàn bộ cây nhị phân:

+ Input: Con trỏ cấp hai Node** root.
+ Nếu root hoặc *root bằng NULL thì kết thúc hàm.
+ Tạo một con trỏ temp để lưu địa chỉ của node hiện tại.
+ Xét các trường hợp của node hiện tại:
  * Nếu cả lp và rp đều bằng NULL thì dùng hàm free để xóa node hiện tại.
  * Nếu cả lp và rp đều khác NULL thì gọi đệ quy hàm deleteT để xóa cây con bên trái và cây con bên phải, sau đó xóa node hiện tại.
  * Nếu chỉ có lp khác NULL thì gọi hàm deleteT để xóa cây con bên trái rồi xóa node hiện tại.
  * Nếu chỉ có rp khác NULL thì làm tương tự với cây con bên phải.
+ Sau mỗi lần dùng free thì gán lại *root = NULL.
+ Sau khi kết thúc đệ quy thì tất cả các node trong cây đều được xóa.

# EX4:
## Chi tiết giải thuật duyệt cây theo thứ tự inorder:

+ Input: Con trỏ root trỏ vào gốc của cây.
+ Dùng đệ quy để duyệt các node trong cây.
+ Nếu root bằng NULL thì kết thúc hàm.
+ Gọi hàm hienThi_inorder(root->lp) để duyệt các node thuộc cây con bên trái.
+ In giá trị data của node hiện tại ra màn hình.
+ Tiếp tục gọi hàm hienThi_inorder(root->rp) để duyệt các node thuộc cây con bên phải.
+ Sau khi kết thúc đệ quy, do cây ban đầu là cây nhị phân tìm kiếm nên các giá trị được in ra theo thứ tự tăng dần.

# EX5:
## Chi tiết giải thuật duyệt cây theo thứ tự preorder:

+ Input: Con trỏ root trỏ vào gốc của cây.
+ Dùng đệ quy để duyệt các node trong cây.
+ Nếu root bằng NULL thì kết thúc hàm.
+ In giá trị data của node hiện tại ra màn hình.
+ Gọi hàm hienThi_preorder(root->lp) để duyệt cây con bên trái.
+ Tiếp tục gọi hàm hienThi_preorder(root->rp) để duyệt cây con bên phải.
+ Tiếp tục như trên cho đến khi duyệt hết các node trong cây.
+ Các node sẽ được duyệt theo thứ tự gốc, trái, phải.

# EX6:
## Chi tiết giải thuật duyệt cây theo thứ tự postorder:

+ Input: Con trỏ root trỏ vào gốc của cây.
+ Dùng đệ quy để duyệt các node trong cây.
+ Nếu root bằng NULL thì kết thúc hàm.
+ Gọi hàm hienThi_postorder(root->lp) để duyệt cây con bên trái.
+ Tiếp tục gọi hàm hienThi_postorder(root->rp) để duyệt cây con bên phải.
+ Sau khi đã duyệt cây con bên trái và bên phải thì in giá trị data của node hiện tại ra màn hình.
+ Tiếp tục như trên cho đến khi duyệt hết cây, các node trong cây.
+ Các node sẽ được duyệt theo thứ tự trái, phải, goocs.

# EX7:
## Chi tiết giải thuật duyệt cây theo thứ tự level order:

+ Input: Con trỏ root trỏ vào gốc của cây.
+ Dùng CTDL queue<Node*> để lưu các con trỏ trỏ vào các node trong cây.
+ Kiểm tra nếu root bằng NULL thì kết thúc hàm, nếu không thì đẩy root vào queue.
+ Duyệt hàng đợi cho đến khi hàng đợi rỗng:
  * Tạo một con trỏ temp để lưu phần tử đầu tiên trong hàng đợi rồi dùng hàm pop() để xóa phần tử đó khỏi hàng đợi.
  * In giá trị data tại temp ra màn hình.
  * Nếu temp có node con bên trái thì đẩy temp->lp vào hàng đợi.
  * Tương tự nếu có node con bên phải thì đẩy temp->rp vào hàng đợi.
+ Tiếp tục duyệt như trên cho đến khi hàng đợi rỗng thì sẽ duyệt được hết các node trong cây theo từng tầng.

# EX8:
## Chi tiết giải thuật duyệt cây theo thứ tự spiral order:

+ Input: Con trỏ root trỏ vào gốc của cây.
+ Dùng CTDL queue<Node*> để lưu các con trỏ trỏ vào các node trong cây.
+ Khởi tạo biến i=0 để xác định tầng đang duyệt.
+ Kiểm tra nếu root bằng NULL thì kết thúc hàm, nếu không thì đẩy root vào hàng đợi.
+ Duyệt cho đến khi hàng đợi rỗng:
  * Tạo biến n=q.size() để lưu số lượng node thuộc tầng hiện tại.
  * Tạo một vector<int> a để lưu tạm thời giá trị của các node thuộc tầng đó.
  * Dùng biến j để duyệt n phần tử đầu tiên trong hàng đợi, với mỗi phần tử thì lưu giá trị data vào vector a rồi xóa phần tử đó khỏi hàng đợi. Nếu có node con bên trái hoặc bên phải thì lần lượt đẩy vào hàng đợi.
  * Sau khi duyệt hết các node thuộc tầng hiện tại, kiểm tra nếu i%2==0 thì in các giá trị trong vector a từ đầu đến cuối, ngược lại thì in từ cuối về đầu.
  * Tăng biến i lên 1 để tiếp tục duyệt tầng tiếp theo.
+ Tiếp tục như trên cho đến khi hàng đợi rỗng thì sẽ duyệt được hết cây theo thứ tự xoắn ốc.

# EX9:
## Chi tiết giải thuật duyệt cây theo thứ tự reverse level order:
- Input: Con trỏ root trỏ vào gốc của cây.
- Dùng hai CTDL queue<Node*> và stack<Node*> để lưu các con trỏ trỏ vào các node trong cây.
- Kiểm tra nếu root bằng NULL thì kết thúc hàm, nếu không thì đẩy root vào queue.
- Duyệt hàng đợi cho đến khi hàng đợi rỗng:
  - Tạo một con trỏ temp để lưu phần tử đầu tiên trong queue rồi dùng hàm pop() để xóa phần tử đó khỏi queue.
  - Đẩy con trỏ temp vào stack.
  - Nếu temp có node con bên phải thì đẩy temp->rp vào queue, tiếp theo nếu có node con bên trái thì đẩy temp->lp vào queue.
- Sau khi hàng đợi rỗng thì tiếp tục duyệt stack bằng cách lấy phần tử trên cùng của stack, in giá trị data ra màn hình rồi xóa phần tử đó khỏi stack.
- Do stack lấy các phần tử theo thứ tự ngược lại so với lúc đẩy vào nên các node sẽ được in từ tầng cuối cùng đến tầng đầu tiên và từ trái sang phải trong mỗi tầng.
- Tiếp tục cho đến khi stack rỗng thì kết thúc giải thuật.

# Ex10:
## Chi tiết giải thuật duyệt cây nhị phân hoàn hảo theo thứ tự đặc biệt:

+ Dùng hàm cal_height để tính chiều cao của cây và lưu vào biến height.
+ Do cây là cây nhị phân hoàn hảo nên số lượng node trong cây là 2^height-1, tạo một mảng A có kích thước bằng số lượng node.
+ Dùng hàm insert_to_queue để duyệt cây theo thứ tự level order và lần lượt lưu các giá trị data của các node vào mảng A.
+ Khởi tạo biến node_Checked=0 để đếm số node đã duyệt ở các tầng trước đó.
+ Dùng biến i để duyệt lần lượt các tầng của cây:
  * Tính số lượng node thuộc tầng hiện tại bằng 2^i và lưu vào biến num.
  * Tạo hai biến index left và right lần lượt ứng với vị trí đầu tiên và cuối cùng của tầng hiện tại trong mảng A.
  * In giá trị A[left] và A[right] ra màn hình, đồng thời tăng left lên 1 và giảm right đi 1.
  * Tiếp tục như trên cho đến khi left và right gặp hoặc vượt qua nhau. Nếu left==right thì chỉ in giá trị tại vị trí đó một lần.
  * Cộng num vào biến node_Checked để xác định vị trí bắt đầu của tầng tiếp theo.
+ Tiếp tục duyệt cho đến hết các tầng của cây thì kết thúc giải thuật.