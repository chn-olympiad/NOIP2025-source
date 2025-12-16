#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        res=(res<<3)+(res<<1)+(ch^48);
        ch=getchar();
    }
    return res*f;
}
int qpow(int x,int k){
    if(k==0) return 1;
    int t=qpow(x,k>>1);
    t=(t*t)%mod;
    if(k&1) t=(t*x)%mod;
    return t%mod;
}
int n,m,c,t,cnt,a[1000010];
struct node{
    int id,num;
}b[200010];
bool cmp(node i,node j){
    // if(i.num==j.num){
    //     return i.id>j.id;
    // }
    return i.num<j.num;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),t=read();
    // cout<<c<<" "<<t<<endl;
    while(t--){
        int flag=0;
        cin>>n>>m;
        // cout<<n<<" : "<<m<<endl;
        for(int i=1;i<=n;++i){
            a[i]=read();
            if(a[i]!=a[i-1] && i!=1) flag=1;
            b[++cnt].num=a[i];
            b[cnt].id=2;
            b[++cnt].num=2*a[i];
            b[cnt].id=1;
        }
        if(flag==0){
            cout<<qpow(2,n)%mod<<endl;
            continue;
        }
        if(m==2){
            int res=0;
            // cout<<"ok"<<endl;
            sort(b+1,b+1+cnt,cmp);
            // for(int i=1;i<=cnt;++i){
            //     cout<<b[i].id<<" "<<b[i].num<<endl;
            // }
            for(int i=1;i<=cnt;++i){
                if(b[i].id!=2) continue;
                for(int l=i-1;l>=1;--l){
                    // if(b[l].id==2) continue;
                    for(int r=i+1;r<=cnt;++r){
                        if(b[r].id==2) continue;
                        // cout<<"ok"<<endl;
                        if(b[l].id==2){
                            if(b[r].num/2<b[i].num && b[r].num!=b[l].num*2){
                                // cout<<i<<" "<<l<<" "<<r<<endl;
                                res++;
                            } 
                        }else{
                            if(b[l].num/2+b[r].num/2<b[i].num){
                                // cout<<i<<" "<<l<<" "<<r<<endl;
                                res++;
                            } 
                        } 
                        
                    }
                }
            }
            cout<<(qpow(2,n)-res+mod)%mod<<endl;
        }

    }
    return 0;
}
