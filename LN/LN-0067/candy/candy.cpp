#include<bits/stdc++.h>
using namespace std;
namespace SR{void main();}
signed main(){SR::main();return 0;}
namespace SR{
    typedef long long ll;
    ll read(){
        char ch;ll f=1;
        for(ch=getchar();ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f=-1;
        ll x=ch-'0';
        for(ch=getchar();ch>='0'&&ch<='9';ch=getchar()) x=(x<<1)+(x<<3)+ch-'0';
        return x*f;
    }
    void write(ll x){
        if(x<0) putchar('-'),x=-x;
        if(x<10) putchar(x+'0');
        else write(x/10),putchar(x%10+'0');
    }
    constexpr int N=1e5+7;
    ll n,m;
    struct node{ll x,y;} res[N];
    bool cmp1(const node &x,const node &y){
        if(x.x+x.y==y.x+y.y) return x.x<y.x;
        else return x.x+x.y<y.x+y.y;
    }
    bool cmp2(const node &x,const node &y){return x.x<y.x;}
    ll solve(){
        ll cnt=0;
        ll sum=0;
        ll k=m/(res[1].x+res[1].y);
        cnt=k*2;
        if(m-k*(res[1].x+res[1].y)>=res[1].x) cnt++;
        for(int i=2;i<=n;i++){
            sum+=res[i].x;
            if(sum>m) break;
            ll tmp=i-2+1;
            k=(m-sum)/(res[1].x+res[1].y);
            tmp+=k*2;
            ll tp=m-sum-k*(res[1].x+res[1].y);
            if(tp>=res[1].x) tmp++;
            cnt=max(cnt,tmp);
        }
        return cnt;
    }
    void main(){
        freopen("candy.in","r",stdin);
        freopen("candy.out","w",stdout);
        n=read();m=read();
        for(int i=1;i<=n;i++) res[i].x=read(),res[i].y=read();
        sort(res+1,res+1+n,cmp1);
        sort(res+2,res+1+n,cmp2);
        write(solve());
    }
}