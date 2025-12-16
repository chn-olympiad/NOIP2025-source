#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(NULL)
using namespace std;
const int MOD(998244353);
int n,m;
int a[5005],b1[5005],b2[5005],l1,l2;
struct Node{
    int v,w,id;
}ta[5005];
bool cmp(Node x,Node y){
    if(x.v*y.w==x.w*y.v){
        if(x.v==y.v) return x.id<y.id;
        return x.v>y.v;
    }
    return x.v*y.w>x.w*y.v;
}
bool check(int x){
    l1=0,l2=0;
    for(int i=1;i<=n;i++){
        ta[i].v=a[i],ta[i].id=i;
        if(x&(1<<(i-1))){
            b2[++l2]=a[i];
            ta[i].w=2;
        }else{
            b1[++l1]=a[i];
            ta[i].w=1;
        }
    }
    sort(b1+1,b1+1+l1,greater<int>());
    sort(b2+1,b2+1+l2,greater<int>());
    sort(ta+1,ta+1+n,cmp);
    int tm=m,i=1,j=1,maxx(0);
    while(tm>0&&(i<=l1||j<=l2)){
        if(tm==1&&i>l1)break;
        if((i<=l1&&b1[i]>=b2[j])||(tm==1&&i<=l1)||(j>l2)){
            tm--,maxx+=b1[i++];
        }else if(tm>=2){
            if(tm==2){
                if(i+1<=l1&&b1[i]+b1[i+1]>=b2[j]){
                    tm-=2,maxx+=b1[i]+b1[i+1],i+=2;
                }else{
                    tm-=2,maxx+=b2[j++];
                }
            }else{
                if(j<=l2) tm-=2,maxx+=b2[j++];
                else if(i+1<=l1) tm-=2,maxx+=b1[i]+b1[i+1],i+=2;
            }
        }
    }
    i=1,tm=m;
    int tot(0);
    while(tm>0&&i<=n){
        if(tm>=ta[i].w)tot+=ta[i].v,tm-=ta[i].w;
        i++;
    }
    return tot>=maxx;
}
int qpow(int a,int b,int m){
    int ans(1),base(a);
    while(b){
        if(b&1)ans=ans*base%m;
        base=base*base%m;
        b>>=1;
    }
    return ans;
}
signed main(){
    IOS;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int ans(0);
        for(int i=1;i<=n;i++) cin>>a[i];
        if(n==1)cout<<1<<endl;
        else{
            if(c<=6){
                for(int i=0;i<(1<<n);i++)
                    if(check(i))
                        ans++;
                cout<<ans%MOD<<endl;
            }else if(c==18||c==16){
                cout<<qpow(2,n,MOD)<<endl;
            }else if(c==17){
                sort(a+1,a+1+n,greater<int>());
                //cout<<a[n-1]<<' '<<a[n]<<endl;
                if(a[n-1]==a[n]){
                    cout<<(qpow(2,n,MOD)+MOD)%MOD<<endl;
                }else if(a[n-1]<a[n]*2){
                    cout<<(qpow(2,n,MOD)-1+MOD)%MOD<<endl;
                }else cout<<qpow(2,n,MOD)<<endl;
            }else if((7<=c&&c<=9)||(14<=c&&c<=15)){
                sort(a+1,a+1+n,greater<int>());
                int x=a[1],y=a[2],z=a[3],tot(0);
                if(x>=y+z){
                    if(x>=y*2) cout<<qpow(2,n,MOD)<<endl;
                    else cout<<(qpow(2,n,MOD)-qpow(2,n-2,MOD)+MOD)%MOD<<endl;
                }else{
                    ;
                }
            }
        }
    }
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
