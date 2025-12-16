#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#include<set>
#define int long long
using namespace std;
int read(){
    int res=0,fg=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')fg=-1;c=getchar();}
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+(c-'0'),c=getchar();
    return res*fg;
}
void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
const int maxn=2e5+5;
const int mod=1e9+7;
int n,m;
int a[maxn],pre[maxn],suf[maxn];
int st1[17][maxn],st2[17][maxn];
inline int min1(int x,int y){return pre[x]<pre[y]?x:y;}
inline int min2(int x,int y){return suf[x]<suf[y]?x:y;}
int quep(int l,int r){
    int s=__lg(++r-l);
    return min1(st1[s][l],st1[s][r-(1<<s)]);
}
int ques(int l,int r){
    int s=__lg(++r-l);
    return min2(st2[s][l],st2[s][r-(1<<s)]);
}
vector<int>vec1[maxn],vec2[maxn];
void query(int l,int r){
    for(int i=l;i<=n;i++){
        int t=quep(max(i-r,0ll),i-l);
        vec1[t+1].push_back(pre[i]-pre[t]);
        vec2[i+1].push_back(pre[i]-pre[t]);
    }
    for(int i=n-l+1;i>=1;i--){
        int t=ques(i+l,min(n+1,i+r));
        cerr<<i<<' '<<t<<endl;
        vec1[i].push_back(suf[i]-suf[t]);
        vec2[t].push_back(suf[i]-suf[t]);
    }
}
void solve(){
    n=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i],st1[0][i]=i;
    for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i],st2[0][i]=i;st2[0][n+1]=n+1;
    for(int i=1;(1<<i)<=n+1;i++){
        for(int j=0;j+(1<<i)-1<=n;j++){
            st1[i][j]=min(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
        }
    }
    for(int i=1;(1<<i)<=n+1;i++){
        for(int j=1;j+(1<<i)<=n;j++){
            st2[i][j]=min(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
        }
    }
    m=read();
    for(int i=1;i<=m;i++){
        int l=read(),r=read();
        for(int i=1;i<=n;i++)vec1[i].clear(),vec2[i].clear();
        while(l<=r)query(l,r),l*=2;
        multiset<int>s;s.clear();
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            for(int j:vec1[i])s.insert(j);
            for(int j:vec2[i])s.erase(s.find(j));
            ans^=1ull*i*(*s.end());
        }
        write(ans),putchar('\n');
    }
}
signed main(){
    int c=1,T=1;
    while(T--)solve();
    return 0;
}