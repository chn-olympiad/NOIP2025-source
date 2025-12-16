#include<bits/stdc++.h>
using namespace std;

const int N = 5e4 +10;
int n;
int a[N];
int qian[N];
int q;
int f[N][N];

int main(){
    cin>>n;
    for(int i = 1;i <= n;i++) cin>>a[i];
    for(int i = 1;i <= n;i++) qian[i] = qian[i - 1] + a[i];
    cin>>q;
    while(q--){

    }

}
