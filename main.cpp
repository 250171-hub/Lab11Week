#include <iostream>
#include <vector>
using namespace std;
//problem 1
// void inputMatrix(int N, int M, int matrix[][100]) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix[N][100];
//     inputMatrix(N, M, matrix);
//     return 0;
// }
//problem 2
// void inputMatrix(int N, int M, int matrix[][100]) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix[N][100];
//     inputMatrix(N, M, matrix);
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 3
// void inputMatrix(int N, int M, int matrix[][100]) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// void sumMatrix(int N, int M, int matrix[][100]) {
//     int sum = 0;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             sum += matrix[i][j];
//         }
//     }
//     cout << sum << endl;
// }
// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix[N][100];
//     inputMatrix(N, M, matrix);
//     sumMatrix(N, M, matrix);
//     return 0;
// }
//problem4
// void inputMatrix(int N, int M, int matrix[][100]) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// void maxMatrix(int N, int M, int matrix[][100]) {
//     int max = matrix[0][0];
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             if (matrix[i][j] > max) {
//                 max = matrix[i][j];
//             }
//         }
//         cout << max << " ";
//     }
// }
// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix[N][100];
//     inputMatrix(N, M, matrix);
//     maxMatrix(N, M, matrix);
//     return 0;
// }
//problem 5
// void inputMatrix(int N, int M, int matrix[][100]) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// void sumRows(int N, int M, int matrix[][100]);
// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix[N][100];
//     inputMatrix(N, M, matrix);
//     sumRows(N, M, matrix);
//     return 0;
// }
// void sumRows(int N, int M, int matrix[][100]) {
//     for(int i = 0; i<M; i++) {
//         int sum = 0;
//         for(int j = 0; j<N; j++) {
//             sum += matrix[j][i];
//         }
//         cout << sum << endl;
//     }
// }
//problem 6
 // int main() {
 //     int N;
 //     cin >> N;
 //     int matrix[N][N];
 //     for (int i = 0; i < N; i++) {
 //         for (int j = 0; j < N; j++) {
 //             cin >> matrix[i][j];
 //         }
 //     }
 //     int sum = 0;
 //     for (int i = 0; i < N; i++) {
 //        sum += matrix[i][i];
 //     }
 //     cout << sum;
 // }
//problem 7
// int main() {
//     int N,M;
//     cin>>N>>M;
//     int matrix1[N][M];
//     int matrix2[M][N];
//     for(int i=0;i<N;i++) {
//         for(int j=0;j<M;j++) {
//             cin>>matrix1[i][j];
//         }
//     }
//         for(int i=0;i<N;i++){
//             for(int j=0;j<M;j++){
//                 matrix2[j][i] = matrix1[i][j];
//             }
//         }
//     for(int i=0;i<M;i++) {
//         for(int j=0;j<N;j++) {
//             cout<<matrix2[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// return 0;
// }
//problem 8
// int main() {
//     int N,M;
//     cout<<"size of matices:"<<endl;
//     cin>>N>>M;
//     int matrix1[N][M], matrix2[N][M], matrix3[N][M];
//     cout<<"enter Matrix1"<<endl;
//     for(int i=0;i<N;i++) {
//         for(int j=0;j<M;j++) {
//             cin>>matrix1[i][j];
//         }
//     }
//     cout<<"enter Matrix2"<<endl;
//     for(int i=0;i<N;i++) {
//         for(int j=0;j<M;j++) {
//             cin>>matrix2[i][j];
//         }
//     }
//     cout<<"Matrix3"<<endl;
//     for(int i=0;i<N;i++) {
//         for(int j=0;j<M;j++) {
//             matrix3[i][j]=matrix1[i][j]+matrix2[i][j];
//             cout<<matrix3[i][j] <<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }
//problem 9
 // int main() {
 //     int N, M;
 //     cin >> N >> M;
 //     int matrix1[N][M], matrix2[M][N], matrix3[M][N];
 //     for (int i = 0; i < N; i++) {
 //         for (int j = 0; j < M; j++) {
 //             cin >> matrix1[i][j];
 //         }
 //     }
 //     for (int i = 0; i < N; i++) {
 //         for (int j = 0; j < M; j++) {
 //             cin >> matrix2[i][j];
 //         }
 //     }
 //    for (int i = 0; i < N ; i++) {
 //        for (int j = 0; j < M ; j++) {
 //            matrix3[i][j] = 0;
 //            for (int k = 0; k < N  ; k++) {
 //                matrix3[i][j] += matrix1[i][k] * matrix2[k][j];
 //                cout << matrix3[i][j] << endl;
 //            }
 //        }
 //    }
 // }
//problem 10
// #include <algorithm>
// int main() {
//     int N;
//     cin>>N;
//     int matrix1[N][N];
//     int matrix2[N][N];
//     for(int i=0;i<N;i++) {
//         for(int j=0;j<N;j++) {
//             cin>>matrix1[i][j];
//         }
//     }
//         for(int i=0;i<N;i++){
//             for(int j=0;j<N;j++){
//                 matrix2[j][i] = matrix1[i][j];
//             }
//         }
//     reverse(matrix2[N],matrix2[N] + N);
//     for(int i=0;i<N;i++) {
//         for(int j=0;j<N;j++) {
//             cout<<matrix2[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// return 0;
// }
//problem 11
// int main() {
//     vector <int> numbers;
//     int N;
//     cin >> N;
//     for (int i = 0; i < N; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//         cout << number <<" ";
//     }
// }
//problem 12
// int main() {
//     vector <int> numbers;
//     int N;
//     cin >> N;
//     for (int i = 0; i < N; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//     }
//     int sum = 0;
//     for (int x : numbers) {
//         sum += x;
//     }
//     cout << sum << endl;
//     return 0;
// }
//problem 13
// int main() {
//     vector <int> numbers;
//     int N;
//     cin >> N;
//     for (int i = 0; i < N; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//     }
//     int max = numbers[0];
//     for (int i = 0; i < N; i++) {
//         if (numbers[i] > max) {
//             max = numbers[i];
//         }
//     }
//     cout << max;
//     return 0;
// }
//problem 14
// int main() {
//     vector <int> numbers;
//     int N, target , counter = 0;
//     cin >> N >> target;
//     for (int i = 0; i < N; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//         if (target == number) {
//             counter++;
//         }
//     }
//     cout << counter << endl;
//     return 0;
// }
//problem 15
// int main() {
//     vector <int> numbers;
//     int size;
//     cin >> size;
//     for (int i = 0; i < size; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//     }
//     for (int i = 0; i < size; i++) {
//         for (int j = i + 1; j < size; j++) {
//             if (numbers[i] == numbers[j]) {
//
//             }
//         }
//     }
//     for (int i = 0; i < size; i++) {
//         cout << numbers[i];
//     }
//     return 0;
// }
//problem 16
// int main() {
//     vector <int> numbers;
//     int size;
//     cin >> size;
//     for (int i = 0; i < size; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//     }
//     for (int i = size - 1; i >= 0; i--) {
//         cout << numbers[i] <<" ";
//     }
//     return 0;
// }
//problem 17
// int main() {
//     vector <int> numbers;
//     int size, numberRelocation, index;
//     cin >> size;
//     for (int i = 0; i < size; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//     }
//     cout << "X: ";
//     cin >> numberRelocation;
//     cout << "K: ";
//     cin >> index;
//     numbers[index] = numberRelocation;
//     for (int x : numbers) {
//         cout << x << " ";
//     }
//     return 0;
//
// }
//problem 18
// int main() {
//     vector <int> numbers;
//     int size;
//     cin >> size;
//     for (int i = 0; i < size; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//     }
//     cout << numbers.at(0) <<" ";
//     for (int i = 1; i < size; i++) {
//         if (numbers.at(i) != numbers.at(i - 1))
//             cout << numbers.at(i) << " ";
//         }
//    return 0;
// }
//problem 19
// #include <algorithm>
// int main() {
//     vector <int> numbers;
//     int size;
//     cin >> size;
//     for (int i = 0; i < size; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//     }
//     sort(numbers.begin(), numbers.end());
//     for (int i = size - 1; i >= 0; i--) {
//         cout << numbers[i] <<" ";
//     }
//     return 0;
// }
//problem 20
// #include <algorithm>
// int main() {
//     vector <int> numbers;
//     int size;
//     cin >> size;
//     for (int i = 0; i < size; i++) {
//         int number;
//         cin >> number;
//         numbers.push_back(number);
//     }
//     sort(numbers.begin(), numbers.end());
//     for (int i = size - 2; i >= 0; i--) {
//         if (numbers[i] != numbers[i - 1]) {
//             cout << numbers[i] << " ";
//             break;
//         }
//     }
//     return 0;
// }