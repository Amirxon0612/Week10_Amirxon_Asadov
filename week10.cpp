//problem6
// #include <iostream>
// using namespace std;

// int main(){
//     int freq[26]={0};
//     char ch;
//     while(true){
//         cin>>ch;
//         if (ch=='0'){
//             break;
//         }
//         if (ch>='a' && ch<='z'){
//             freq[ch-'a']++;
//         }
//     }
//     for(int i=0;i<26;i++){
//         if (freq[i]>0){
//             cout<<char('a'+i)<<":"<<freq[i]<<endl;
//         }
//     }
//     return 0;
// }


//problem7
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     for (int i=0;i<n;i++){
//         for (int j=0;j<n-i-1;j++){
//             if (arr[j]>arr[j+1]){
//                 int curr = arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=curr;
//             }
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

//problem8
// #include <iostream>
// #include <cstdlib>
// using namespace std;
// int main() {
//     int freq[6] = {0};
//     for (int i = 0; i < 1000; i++) {
//         int face = rand() % 6 + 1;
//         freq[face - 1]++;
//     }
//     for (int i = 0; i < 6; i++) {
//         cout << "Face " << i + 1 << " : " << freq[i] << " times" << endl;
//     }
//     return 0;
// }

//problem9
// #include <iostream>
// using namespace std;
// void reverseArray(int arr[], int start, int end) {
//     while (start < end) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//         start++;
//         end--;
//     }
// }
// int main() {
//     int arr[100];
//     int n = 0;
//     while (cin >> arr[n]) {
//         n++;
//     }
//     reverseArray(arr, 0, n - 1);
//     for (int i = 0; i < n; i++) {
//         if (i) cout << ' ';
//         cout << arr[i];
//     }
//     cout << "\n";

//     return 0;
// }

//problem10 
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];
//     bool sorted = true;

//     for (int i = 1; i < n; i++) {
//         if (arr[i] < arr[i - 1]) {
//             sorted = false;
//             break;
//         }
//     }

//     if (sorted)
//         cout << "YES\n";
//     else
//         cout << "NO\n";

//     return 0;
// }
