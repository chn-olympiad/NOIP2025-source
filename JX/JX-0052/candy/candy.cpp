#include<bits/stdc++.h>
using namespace std;
struct FSI{
    template<typename T>
    FSI& operator >> (T&res){
        res=0;T f=1;char ch=getchar();
        while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
        while(isdigit(ch)){res=(res*10)+(ch-48);ch=getchar();}
        res*=f;
        return *this;
    }
} scan;
typedef long long ll;
const int N=2e5+5;
struct node{
    ll val;
    int type;
    node(){}
    node(ll _v,int _t){val=_v,type=_t;}
} a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scan>>n>>m;
    int cnt=0;
    ll x,y;
    for(int i=1;i<=n;i++){
        scan>>x>>y;
        a[++cnt]=node(x+x,1);
        a[++cnt]=node(x+y,2);
    }
    sort(a+1,a+cnt+1,[](const node &a,const node &b){
        if(a.val!=b.val) return a.val<b.val;
        return a.type<b.type;
    });
    priority_queue<ll> q;
    ll res=0;
    for(int i=1;i<=cnt;i++){
        if(a[i].type==2){
            if(m>=a[i].val){
                res+=m/a[i].val*2ll;
                m%=a[i].val;
                if(!q.empty()&&m+q.top()>=a[i].val){
                    res++,m=m+q.top()-a[i].val;
                    q.pop();
                }
            }
        } else {
            ll t=a[i].val/2;
            if(m>=t){
                res++;
                m-=t,q.emplace(t);
            }
        }
    }
    printf("%lld\n",res);
    return 0;
}