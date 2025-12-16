#include<bits/stdc++.h>
using namespace std;
const int maxn=100010;
int n,m;
int x[maxn];
int y[maxn];
int z[maxn];
long long cnt;
int k;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> x[i] >> y[i];
        z[i]=x[i]+y[i];
    }
    k=m;
    long long minx=1000000010;
    for(int i=1;i<=n;i++){
        if(minx>z[i]){
            minx=z[i];
        }
    }
    if(minx<=k){
        int b=k/minx;
        k=k%minx;
        cnt=cnt+b*2;
    }
    int f=1;
    while(f!=0){
        f=0;
        long long minn=1000000010;
        int pos=0;
        for(int i=1;i<=n;i++){
            if(x[i]<minn){
                minn=x[i];
                pos=i;
            }
        }
        if(k<minn){
            break;
        }
        k-=minn;
        f=1;
        cnt++;
        int a=x[pos];
        x[pos]=y[pos];
        y[pos]=a;
    }
    cout << cnt;
    return 0;
}
