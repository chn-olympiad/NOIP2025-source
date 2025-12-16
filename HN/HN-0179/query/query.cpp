#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=(1<<64);
int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
    return x*f;
}
int n,a[50010],q;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    q=read();
    for(int i=1;i<=q;i++){
        int l=read(),r=read();
        int maxx=0,ans=0;
        for(int i=1;i<=n;i++){
            for(int u=1;u<=i;u++){
                for(int v=i;v<=u+r-1;v++){
                    if(v-u+1>=l){
                        int num=0;
                        for(int j=u;j<=v;j++){
                            num+=a[j];
                        }
                        maxx=max(maxx,num);
                    }
                }
            }
            ans^=((i*maxx)%mod);
        }
        cout<<ans<<endl;
    }
    return 0;
}