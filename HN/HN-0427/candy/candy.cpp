#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define fir first
#define sec second
char __s; clock_t __st;
#define File(s,t) freopen(s".in","r",stdin),freopen(t".out","w",stdout) 
#define Time() cerr<<fixed<<setprecision(6)<<1.*(double)(clock()-__st)/CLOCKS_PER_SEC<<"s\n"
#define Memory() cerr<<fixed<<setprecision(6)<<1.*fabs(&__t-&__s)/1024./1024.<<"MB\n"

int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}

void write(int x){
    if(x<0) x=-x,putchar('-');
    if(x>9) write(x/10);
    putchar((x%10)^48);
}
void write(int x,char ch){ write(x),putchar(ch); }
const int N=1e5+5;
int n,m,pos,lst,ans;
pii a[N];
bool cmp(pii x,pii y){ return ((x.fir+x.sec)^(y.fir+y.sec))?x.fir+x.sec<y.fir+y.sec:x.fir<y.fir; }
int f(int x,int y,int p){ 
    int res=m/(x*p+y*p)*p*2,now=m%(x*p+y*p);
    for(int i=1;i<=p*2;++i){
        int u=(i&1)?x:y;
        if(now-u<0){
            if(now-lst<0) return res+i-1;
            else return res+i;
        }
        else now-=u;
    }
    return res+p*2;
}
vector<int> vec;
namespace Tracy{
    void solve(){
        n=read(),m=read();
        for(int i=1;i<=n;++i) a[i]={read(),read()};
        sort(a+1,a+n+1,cmp);
        if(n==1){
            write(f(a[1].fir,a[1].sec,1),'\n');
            return ;
        }
        int u=a[1].fir,v=a[1].sec;
        int pos=1;
        for(int i=2;i<=n;++i){
            if(a[i].fir!=u||a[i].sec!=v) vec.push_back(a[i].fir);
            else pos=i;
        }
        sort(vec.begin(),vec.end());
        lst=0,ans=0;
        for(int i:vec){
            if(i>m) break;
            if(!lst){
                if(i<=u+v) lst=i,m-=i,++ans;
            }else{
                if(i<u+v-lst) m-=i,lst=0,++ans;
                else break;
            }
        }
        if(lst) m+=lst,--ans;
        ans+=f(u,v,pos);
        write(ans,'\n');
    }
    char __t;
    int Reznik(int T=1){
        while(T--) solve();
        return /*Time(),Memory(),*/0;
    }
}

signed main(){
    File("candy","candy");
    __st=clock();
    return Tracy::Reznik();
}