# EX1:
## Chi tiết giải thuật thêm node vào cây nhị phân tìm kiếm:

+ Cách 1: Dùng đệ quy:
  * Input: Con trỏ cấp hai Node** root và giá trị value cần thêm vào cây.
  * Nếu *root bằng NULL thì dùng hàm createNode để tạo node mới rồi gán vào *root.
  * Nếu giá trị value nhỏ hơn data tại node hiện tại thì tiếp tục gọi hàm insert_to_BST với cây con bên trái, nếu lớn hơn thì gọi hàm với cây con bên phải.
  * Nếu giá trị value bằng data tại node hiện tại thì kết thúc hàm.
  * Tiếp tục như trên cho đến khi tìm được vị trí để thêm node vào cây.
+ Cách 2: Không dùng đệ quy:
  * Dùng vòng lặp while để duyệt các node trong cây với điều kiện *root khác NULL.
  * Tại mỗi node đang duyệt, nếu value nhỏ hơn data thì cho root=&(*root)->lp, nếu lớn hơn thì cho root=&(*root)->rp, nếu bằng nhau thì kết thúc hàm.
  * Sau khi kết thúc vòng lặp thì tức là *root đã bằng NULL, lúc này dùng hàm createNode để tạo node mới và gán vào *root.

# EX2:
## Chi tiết giải thuật tìm kiếm một node có giá trị value trong cây nhị phân tìm kiếm:

+ Cách 1: Không dùng đệ quy:
  * Tạo hai con trỏ temp và parrent, temp dùng để duyệt các node trong cây còn parrent dùng để lưu địa chỉ node cha của node đang duyệt.
  * Khởi tạo temp=root và parrent=NULL.
  * Dùng vòng lặp while để duyệt cây, tại mỗi vị trí của temp:
    - Nếu temp->data bằng value thì trả về parrent.
    - Nếu temp->data lớn hơn value thì gán parrent=temp rồi cho temp=temp->lp để tiếp tục duyệt cây con bên trái.
    - Nếu temp->data nhỏ hơn value thì làm tương tự với cây con bên phải.
  * Tiếp tục duyệt cho đến khi tìm được node, nếu duyệt đến khi temp bằng NULL mà vẫn chưa tìm được thì trả về NULL.
+ Cách 2: Dùng đệ quy:
  * Input: Con trỏ root, giá trị value cần tìm và con trỏ parrent.
  * Nếu root bằng NULL thì trả về NULL.
  * Nếu root->data bằng value thì trả về parrent.
  * Nếu root->data lớn hơn value thì tiếp tục gọi đệ quy với root->lp và truyền root vào làm node cha, nếu nhỏ hơn thì làm tương tự với root->rp.
+ Hàm print_result:
  * Nếu root bằng NULL thì in ra cây rỗng.
  * Nếu searched bằng NULL thì kiểm tra giá trị tại gốc có bằng value không, nếu bằng thì node cần tìm nằm ở gốc, nếu không bằng thì không tìm được node trong cây.
  * Nếu searched khác NULL thì kiểm tra giá trị tại node con bên trái và bên phải (nếu có) của searched để biết vị trí của node cần tìm so với node cha rồi in ra màn hình.

