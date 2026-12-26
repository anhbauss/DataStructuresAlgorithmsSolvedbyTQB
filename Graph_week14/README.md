- Cấu trúc Node:
  + data: Chỉ số của đỉnh hiện tại.
  + dinh_ke: Chỉ số của đỉnh kề.
  + trong_so: Trọng số của cạnh nối từ đỉnh hiện tại đến đỉnh kề.
  + next: Con trỏ trỏ đến Node tiếp theo trong danh sách kề.
- Cấu trúc Graph:
  + so_dinh: Số đỉnh của đồ thị.
  + cac_dinh[MAX_DINH]: Mảng các con trỏ trỏ đến danh sách kề của từng đỉnh.
- Hàm init_graph(Graph* g, int n):
  + Kiểm tra số đỉnh n có vượt quá MAX_DINH hoặc nhỏ hơn 1 hay không.
  + Gán số đỉnh n cho so_dinh của đồ thị.
  + Dùng biến index i để duyệt và gán tất cả các con trỏ trong mảng cac_dinh bằng nullptr.
- Hàm add_edge(Graph* g, int u, int v, int value):
  + Kiểm tra con trỏ g có bằng nullptr hay không.
  + Tạo một con trỏ temp trỏ đến một Node mới được cấp phát.
  + Gán temp->data=u, temp->dinh_ke=v và temp->trong_so=value.
  + Cho con trỏ temp->next trỏ đến Node đầu tiên trong danh sách kề của đỉnh u.
  + Gán lại g->cac_dinh[u]=temp để đưa Node vừa tạo vào đầu danh sách kề.
  + Trong trường hợp đồ thị vô hướng thì gọi hàm add_edge hai lần để thêm cạnh theo cả hai chiều.
- Hàm print_graph(Graph* g):
  + Dùng biến index i để duyệt lần lượt các đỉnh trong đồ thị.
  + Tạo một con trỏ p trỏ đến Node đầu tiên trong danh sách kề của đỉnh i.
  + Trong khi p khác nullptr thì in lần lượt các giá trị data, dinh_ke và trong_so của Node hiện tại.
  + Gán p=p->next để tiếp tục duyệt đến Node tiếp theo.