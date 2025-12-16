#include <iostream>
#include <fstream>
#include <algorithm>
using namespace std;
int n;
long m;
int list[100000][2],a[100000];
int res = 0;
void dpt(int num,int p,int arr[100000]){
    if(num>res){
        res = num;
        // cout << arr[0] << " " << arr[1] << " " << arr[2] << endl;
    }
    
    for(int i = 0;i<n;i++){
        if(arr[i]%2 == 0){
            if(p-list[i][0]>=0){
                arr[i]++;
                dpt(num+1,p-list[i][0],arr);
                arr[i]--;
            }
        }
        if(arr[i]%2 == 1){
            if(p-list[i][1]>=0){
                arr[i]++;
                dpt(num+1,p-list[i][1],arr);
                arr[i]--;
            }
        }
    }
}
int main(){
    int A = 1;
    ifstream ifile;
    ifile.open("candy.in");
    ofstream ofile;
    ofile.open("candy.out");
    ifile >> n >> m;
    for(int i = 0;i<n;i++){
        ifile >> list[i][0] >> list[i][1];
        if(list[i][0] != list[i][1])A = 0;
        a[i] = 0;
    }
    ifile.close();
    if(A == 0)dpt(0,m,a);
    else {
        int l = 0;
        for(int j = 0;j<n;j++){
            if(list[l][0]>list[j][0])l = j;
        }
        res = m / list[l][0];
    }
    ofile << res;
    ofile.close();
    return 0;
}