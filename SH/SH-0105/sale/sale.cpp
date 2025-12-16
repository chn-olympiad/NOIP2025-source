#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
    int x=0,f=1;
    char ch;
    while(true){
        ch=getchar_unlocked();
        if('0'<=ch&&ch<='9')break;
        if(ch=='-')f=-1;
    }
    while('0'<=ch&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return f*x;
}
constexpr int mod=998244353;
const int maxn=5005;
int c,t,n,m,a[maxn];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),m=read();
        vector<int>seg;
        for(int i=1;i<=n;i++)a[i]=read();
        sort(a+1,a+1+n);
        int cnt=1;
        for(int i=2;i<=n;i++){
            // >= -> >
            if(a[i]/a[i-1]>=2){
                seg.push_back(cnt);
                cnt=1;
            }else{
                cnt++;
            }
        }
        if(cnt)seg.push_back(cnt);
        // cout<<"-----"<<endl;
        // for(auto v:seg)cout<<v<<" ";
        // cout<<endl;
        // cout<<"-----"<<endl;
        int ans=1;
        for(auto v:seg){
            (ans*=v+1)%=mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}