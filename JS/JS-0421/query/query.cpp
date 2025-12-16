#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
constexpr ull Mod = ull(0x7fffffffffffffff);
constexpr int N = int(5e4+5);
int n;
int a[N];
ull pre[N];
int q;
int l,r;
ull k[N];
ull solve(int l,int r){
    int res=0;
    for(int i=1;i<=n;i++){
        k[i]=0;
        int start=max(i-r+1,1);
        int end=min(start+r-1,n);
        for(int j=start;j<=end;j++){
            for(int t=l-1;t<=r;t++){
                if(j>i)continue;
                if(j+t-1<i)continue;
                if(j+t-1>n)break;
                k[i]=max(k[i],pre[j+t-1]-pre[j-1]);
                // cout<<j<<" "<<j+t-1<<endl; 
            }
        }
        // cout<<endl;
        res=(res^((i*k[i])&Mod))&Mod;
    }
    return res;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    // freopen("query1.in","r",stdin);

    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l>>r;
        cout<<solve(l,r)<<"\n";
    }

    return 0;
}