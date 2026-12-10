#include <iostream>
#include <string>
using namespace std;

int main()
{

    int i, j;

    // 1.

    // for(i=1;i<=5;i++){
    //     for(j=1;j<=5;j++){
    //         cout << " * ";
    //     }
    //     cout << endl;
    // }

    // 2.

    // for(i=1; i<=5; i++){
    //     for ( j = 1; j<=i; j++)
    //     {
    //         cout << " * ";
    //     }
    //     cout << endl;
    // }

    // 3.

    //

    // 4.

    // for(i=1; i<=5; i++ ){
    //     for(j=1; j<=5; j++){
    //         cout << j;
    //     }
    //     cout << endl;
    // }

    // 5.

    // for(i=1; i<=5; i++){
    //     for(j=1; j<=i; j++){
    //         cout << j;
    //     }
    //     cout << endl;
    // }

    // 6.

    // for(i=5; i>=1; i--){
    //     for(j=1;j<=i;j++){
    //         cout << j;
    //     }
    //     cout << endl;
    // }

    // 7.

    // for (i=5; i>=1; i--){
    //     for(j=5; j>=i; j--){
    //         cout << i;
    //     }
    //     cout << endl;
    // }

    // 8.

    // for(i=1; i<=5; i++){
    //     for(j=5; j>=i; j--){
    //         cout << j;
    //     }
    //     cout << endl;
    // }

    // 9.

    // for(i=5; i>=1; i--){
    //     for(j=5; j>=1; j--){
    //         cout << j;
    //     }
    //     cout << endl;
    // }

    // 10.

    // for(i=5; i>=1; i--){
    //     for(j=1;j<=i;j++){
    //         cout << i;
    //     }
    //     cout << endl;
    // }

    // 11.

    // for(i=1; i<=5; i++){
    //     for(j=1; j<=i; j++){
    //         cout << i;
    //     }
    //     cout << endl;
    // }

    // 12.

    // for (i = 1; i <= 5; i++)
    // {
    //     for (j = 1; j <= 5; j++)
    //     {
    //         cout << i;
    //     }
    //     cout << endl;
    // }

    // 12.

    // for(i=1; i<=5; i++){
    //     for(j=5; j>=1; j--){
    //         cout << i;
    //     }
    //     cout << endl;
    // }

    // 14.

    // for (i=5; i>=1; i--){
    //     for (j=1; j<=5; j++){
    //         cout << i;
    //     }
    //     cout << endl;
//     // }

//    for (int i = 1; i <= 10; i++)
//     {
//         for (int j = 0; j < 10; j++)
//         {
//             cout << i + (j * 10) << "\t";            
//         }

//         cout << endl;
//     }



// for(int n = 1; n <= 5; n++)
// {
//     for(int i = 1; i <= 10; i++)
//     {
//         cout << n * i << " ";
//     }
//     cout << endl;
// }

for(int i = 1; i <= 5; i++)
{
    for(int j = 1; j <= i; j++)
    {
        cout << i << " " << j;
        cout << i << " " << j;
    }
    cout << endl;
}

    return 0;

}