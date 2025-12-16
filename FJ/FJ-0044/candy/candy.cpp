#include<bits/stdc++.h>
constexpr int rSiz=1<<21;
char rBuf[rSiz],*p1=rBuf,*p2=rBuf;
#define gc() (p1==p2&&(p2=(p1=rBuf)+fread(rBuf,1,rSiz,stdin),p1==p2)?EOF:*p1++)
template<class T>void rd(T&x){
    char ch=gc();
    for(;ch<'0'||ch>'9';ch=gc());
    for(x=0;ch>='0'&&ch<='9';ch=gc())
        x=(x<<1)+(x<<3)+(ch^48);
}
constexpr int _=1e5+5;
int n,k;
struct node{int x,y;}a[_];
long long m,ans;
std::vector<int>c;
#define fio(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
int main(){
    fio("candy");
    rd(n);rd(m);k=2e9;
    for(int i=1;i<=n;++i)rd(a[i].x),rd(a[i].y),k=std::min(k,a[i].x+a[i].y);
    std::sort(a+1,a+n+1,[](node A,node B){return A.x<B.x;});
    long long val=0;ans=m/k*2;
    for(int i=1;i<=n;++i){
        val+=a[i].x;
        ans=std::max(ans,i+(m-val)/k*2);
    }
    printf("%lld\n",ans);
}