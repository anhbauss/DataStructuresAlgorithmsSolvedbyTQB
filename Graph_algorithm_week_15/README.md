# Giải thuật tìm ma trận đường đi trong đồ thị Warshall
## Ý tưởng:
+ Biểu diễn đồ thị bằng ma trận kề A, trong đó A[i][j]=1 nếu tồn tại cạnh nối từ đỉnh i đến đỉnh j, ngược lại bằng 0.
+ Lần lượt tính các ma trận A^2, A^3,..., A^n với n là số đỉnh của đồ thị.
+ Phần tử tại vị trí i,j trong ma trận A^k khác 0 thì chứng tỏ tồn tại cách đi từ đỉnh i đến đỉnh j qua đúng k cạnh.
+ Do chỉ cần kiểm tra xem có tồn tại đường đi hay không nên sau mỗi lần nhân hoặc cộng ma trận, nếu phần tử nào lớn hơn 1 thì gán lại bằng 1.
+ Cộng lần lượt các ma trận từ A đến A^n để được ma trận đường đi Path.

## Chi tiết giải thuật:

+ Hàm init_graph(Graph* g, int n):
    * Kiểm tra số đỉnh n có vượt quá MAX_DINH hoặc nhỏ hơn 1 hay không.
    * Gán số đỉnh n cho so_dinh của đồ thị.
    * Dùng hai biến index i và j để duyệt và gán tất cả các phần tử trong ma trận kề bằng 0.

+ Hàm add_edge(Graph* g, int u, int v, int value):
    * Tạo một con trỏ temp trỏ vào phần tử đầu tiên của hàng u trong ma trận kề.
    * Tịnh tiến con trỏ temp thêm v đơn vị để đến vị trí cần thêm cạnh.
    * Gán giá trị value cho phần tử tại vị trí con trỏ temp.
    * Trong trường hợp đồ thị vô hướng thì gọi hàm add_edge hai lần để thêm cạnh theo cả hai chiều.

+ Hàm cal_vector(int A[], int B[], int n):
    * Input: Hai vector được biểu diễn bằng hai mảng A[], B[] có cùng kích thước n.
    * Output: Tích vô hướng của hai vector.
    * Khởi tạo biến sum=0, dùng biến index i để duyệt lần lượt các phần tử trong hai mảng.
    * Tại mỗi vị trí i, nhân hai phần tử A[i] và B[i] với nhau rồi cộng vào sum.
    * Sau khi duyệt hết mảng thì trả về sum.

+ Hàm cal_mattrix(Matrix A, Matrix B):
    * Input: Hai ma trận A và B.
    * Output: Ma trận tích của A và B đã được chuẩn hóa về các giá trị 0 và 1.
    * Kiểm tra xem số cột của A có bằng số hàng của B hay không.
    * Tạo một mảng hai chiều B_tranverse để lưu ma trận chuyển vị của B. Mục đích để đưa các cột của ma trận B thành các hàng, thuận tiện cho việc sử dụng hàm cal_vector().
    * Tạo một biến Matrix result để lưu kết quả phép nhân hai ma trận.
    * Dùng hai biến index i và j để duyệt lần lượt các hàng của ma trận A và các hàng của B_tranverse.
    * Ứng với mỗi vị trí i,j thì dùng hàm cal_vector(A.M[i],B_tranverse[j],A.cols) để tính giá trị của phần tử result.M[i][j].
    * Gán số hàng của result bằng số hàng của A và số cột của result bằng số cột của B.
    * Duyệt lại các phần tử trong result, nếu phần tử nào lớn hơn 1 thì gán lại bằng 1.
    * Trả về result.

+ Hàm sum_matrix(Matrix A, Matrix B):
    * Kiểm tra xem hai ma trận có cùng số hàng và số cột hay không.
    * Dùng hai biến index i và j để duyệt các phần tử trong hai ma trận.
    * Tại mỗi vị trí i,j thì cộng giá trị B.M[i][j] vào A.M[i][j].
    * Nếu giá trị A.M[i][j] sau khi cộng lớn hơn 1 thì gán lại bằng 1.
    * Tiếp tục duyệt cho đến hết ma trận rồi trả về A.

+ Hàm cal_mattrix_path(Matrix input):
    * Input: Ma trận kề của đồ thị.
    * Output: Ma trận đường đi của đồ thị.
    * Tạo hai biến Matrix là Path và temp, trong đó Path dùng để lưu kết quả còn temp dùng để lưu tạm các lũy thừa của ma trận kề.
    * Khởi tạo số hàng và số cột của hai ma trận bằng số hàng và số cột của input.
    * Gán tất cả các phần tử trong Path bằng 0 và sao chép các phần tử trong input vào temp.
    * Dùng biến index i để duyệt từ 0 đến input.rows-1. Ứng với mỗi lần duyệt:
        - Dùng hàm sum_matrix(Path,temp) để cộng ma trận temp hiện tại vào Path rồi gán kết quả lại cho Path.
        - Dùng hàm cal_mattrix(temp,input) để nhân temp với ma trận kề ban đầu, mục đích để tính lũy thừa tiếp theo của ma trận kề.
    * Tiếp tục duyệt cho đến khi đã cộng hết các ma trận từ A đến A^n.
    * Trả về ma trận Path.

# Giải thuật tìm đường đi ngắn nhất trong đồ thị Dijkstra
## Ý tưởng:
- Biểu diễn đồ thị bằng danh sách kề, trong đó mỗi phần tử của mảng cac_dinh là một con trỏ trỏ đến danh sách các cạnh xuất phát từ đỉnh tương ứng.
- Sử dụng mảng A[] để lưu khoảng cách ngắn nhất tạm thời từ đỉnh xuất phát đến các đỉnh còn lại trong đồ thị.
- Ban đầu gán khoảng cách từ đỉnh xuất phát đến chính nó bằng 0, khoảng cách đến các đỉnh còn lại bằng INFINITY.
- Sử dụng mảng visited[] để đánh dấu các đỉnh đã được xác định khoảng cách ngắn nhất.
- Tại mỗi lần duyệt, tìm đỉnh chưa được đánh dấu có giá trị nhỏ nhất trong mảng A[], sau đó đánh dấu đỉnh này và duyệt danh sách các đỉnh kề của nó.
- Với mỗi đỉnh kề chưa được đánh dấu, tính khoảng cách từ đỉnh xuất phát đến đỉnh kề thông qua đỉnh đang duyệt. Nếu khoảng cách mới nhỏ hơn khoảng cách hiện tại trong mảng A[] thì cập nhật lại giá trị tương ứng.
- Tiếp tục thực hiện cho đến khi đã duyệt hết các đỉnh hoặc không còn đỉnh nào có thể đi đến từ đỉnh xuất phát.
## Chi tiết giải thuật:
- Hàm min_array(int A[], bool visited[], int n):
  - Input: Mảng khoảng cách A[], mảng đánh dấu visited[] và số đỉnh n của đồ thị.
  - Output: Chỉ số của đỉnh chưa được đánh dấu có khoảng cách nhỏ nhất.
  - Khởi tạo biến temp=INFINITY để lưu giá trị nhỏ nhất tìm được và biến min=-1 để lưu chỉ số tương ứng.
  - Dùng biến index i để duyệt lần lượt các phần tử trong mảng A[].
  - Nếu visited[i]==false và temp>A[i] thì gán temp=A[i] và min=i.
  - Sau khi duyệt hết mảng thì trả về min. Nếu min=-1 thì không còn đỉnh chưa được đánh dấu có khoảng cách nhỏ hơn INFINITY.
- Hàm djisktra_algorithm(Graph g, int start):
  - Input: Đồ thị g được biểu diễn bằng danh sách kề và chỉ số start của đỉnh xuất phát.
  - Output: Con trỏ trỏ đến mảng A[] lưu khoảng cách ngắn nhất từ đỉnh xuất phát đến các đỉnh còn lại.
  - Cấp phát động mảng A[] có kích thước bằng g.so_dinh.
  - Khởi tạo mảng visited[] với tất cả các phần tử bằng false và biến check=0 để đếm số đỉnh đã được duyệt.
  - Dùng biến index i để duyệt mảng A[], nếu i==start thì gán A[i]=0, ngược lại gán A[i]=INFINITY.
  - Tạo con trỏ temp để duyệt danh sách kề và biến min_cur để lưu chỉ số đỉnh đang duyệt.
  - Trong khi check<g.so_dinh:
    - Dùng hàm min_array(A,visited,g.so_dinh) để tìm đỉnh chưa được đánh dấu có khoảng cách nhỏ nhất rồi gán chỉ số của đỉnh đó cho min_cur.
    - Nếu min_cur==-1 thì thoát khỏi vòng lặp.
    - Gán visited[min_cur]=true để đánh dấu đỉnh đã được xác định khoảng cách ngắn nhất.
    - Gán temp=g.cac_dinh[min_cur] để truy cập danh sách kề của đỉnh đang duyệt.
    - Gán value_min=A[min_cur] để lưu khoảng cách từ đỉnh xuất phát đến đỉnh đang duyệt.
    - Trong khi temp khác nullptr thì lấy chỉ số đỉnh kề i=temp->dinh_ke và trọng số cạnh weight=temp->trong_so.
    - Nếu visited[i]==false thì so sánh value_min+weight với A[i]. Nếu value_min+weight nhỏ hơn A[i] thì cập nhật A[i]=value_min+weight, ngược lại giữ nguyên A[i].
    - Gán temp=temp->next để tiếp tục duyệt các Node còn lại trong danh sách kề.
    - Sau khi duyệt hết danh sách kề thì tăng check thêm 1 đơn vị.
  - Sau khi kết thúc vòng lặp thì trả về A.