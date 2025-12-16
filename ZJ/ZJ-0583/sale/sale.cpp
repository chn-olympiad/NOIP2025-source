#include <bits/stdc++.h>
using namespace std;

const int N = 5010,M =  998244353;

int c,t,n,m,a[N],w[N];

void Sort(){
    bool f=true;
    for(int i=1;i<=n;i++){
        f = true;
        for(int j=n;j>i;j--){
            if(w[j]<w[j-1]) {
                int tmp = w[j-1];
                w[j-1] = w[j];
                w[j] = tmp;
                f = false;
            }
        }
        if(f) break;
    }
    return;
}

int po(long long num,int nn){
    if(nn==1){
        return num%M;
    }
    else if(nn=2){
        return num%M*num%M;
    }
    if(nn%2==1){
        return po(num,nn-1)%M * num%M;
    }
    else return po(num,nn/2)%M * po(num,nn/2)%M;
}

void reset(){
    
}

 int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        //reset
        //solve
        cin >> n >> m;
        for(int i=0;i<n;i++){
            cin >> a[i];
        }
        cout << po(2,n)%M;
    }
    return 0;
 }