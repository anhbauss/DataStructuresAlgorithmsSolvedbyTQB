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
