#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
inline void xxx(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
}
inline ll read(){
    ll x=0,k=1;
    char c=getchar();
    while(c>'9'||c<'0'){
        if(c=='-')k=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*k;
}
int n,q;
const int N=5e4+11;
int qzh[N];
int a[N],kk[N];
ull ktt[N],mo64=18446744073709551615;
ull ans;
inline ull po(int weii){
    ull cnt=1;
    for(int i=1;i<=weii;i++)cnt*=2;
    return cnt;
}
inline ull yh(ull x,ull y){
    ull cnt=0;int wei=0;
    while(x!=0||y!=0){
        if(x%2+y%2==1)cnt+=po(wei);//cout<<x<<" "<<y<<" "<<cnt<<endl;
        x>>=1;
        y>>=1;
        wei++;
    }
    return cnt;
}
signed main(){
    xxx();
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        qzh[i]=qzh[i-1]+a[i];
    }
    q=read();
    for(int i=1,L,R;i<=q;i++){
        L=read();
        R=read();
        memset(kk,-0x3f3f3f3f,sizeof(kk));
        for(int j=1;j<=n;j++){
            for(int k=j,zi;k<=n;k++){
                if(k-j+1>=L&&k-j+1<=R){
                    zi=qzh[k]-qzh[j-1];
                    for(int r=1;r<=n;r++)
                        if(r>=j&&r<=k)kk[r]=max(kk[r],zi);
                }
            }
            if(kk[j]>0)ktt[j]=kk[j]*j;
            if(kk[j]<0)ktt[j]=mo64+(ull)(1-kk[j]*j*(-1));
        }
        ans=ktt[1];
        for(int j=2;j<=n;j++){
            ans=yh(ans,ktt[j]);
        }
        cout<<ans<<"\n";
    }

    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
