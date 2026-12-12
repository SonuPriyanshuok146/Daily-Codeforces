#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> arr(n);
    int maxi = 0;
    int sum = 0;

    for(int i = 0; i < n; i++){
        cin >> arr[i];
        maxi = max(maxi, arr[i]);
        sum += arr[i];
    }

    cout << maxi*n - sum << endl;

    return 0;
}