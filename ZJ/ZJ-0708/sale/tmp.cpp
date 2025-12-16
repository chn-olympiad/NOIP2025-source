#include<bits/stdc++.h>
using namespace std;
constexpr int M=5005,mod=998244353;
int n,m,ans,a[M];
int read(){
    int x=0;char ch=getchar();
    while (!isdigit(ch)) ch=getchar();
    while (isdigit(ch)) x=x*10+ch-48,ch=getchar();
    return x;
}
int rdc(int x){return x>=mod?x-mod:x;}
void solve(){
    n=read();m=read();ans=1;
    for (int i=1;i<=n;i++) a[i]=read();
    for (int i=1;i<=n;i++) ans=rdc(ans<<1);
    sort(a+1,a+n+1);reverse(a+1,a+n+1);
    for (int sta=0;sta<1<<n;sta++){
        vector<pair<int,int>>vec;
        for (int i=1;i<=n;i++)
            if (sta>>(i-1)&1)
                vec.emplace_back(a[i]<<1,1);
            else vec.emplace_back(a[i],2);
        sort(vec.begin(),vec.end());
        reverse(vec.begin(),vec.end());
        int tmp=m;bool flag=1;
        for (int i=0,lst=-1;i<vec.size();i++)
            if (vec[i].second>=tmp){
                int pre=-1,nxt=-1;
                for (int j=i;~j;j--)
                    if (vec[j].second==1)
                        {pre=j;break;}
                for (int j=i;j<vec.size();j++)
                    if (vec[j].second==1)
                        {nxt=j;break;}
                // cerr<<sta<<":"<<tmp<<":"<<pre<<":"<<nxt<<":"<<vec[pre].first<<":"<<vec[i].first<<"!\n";
                if (tmp==1){
                    if (~pre&&~nxt&&vec[pre].first+vec[nxt].first<vec[i].first*2)
                        flag=0;
                }
                if (~pre&&vec[pre].first<vec[i].first*2)
                    flag=0;
                break;
            }
            else
                tmp-=vec[i].second;
        if (!flag) ans--,cerr<<sta<<"?"<<endl;
    }
    if (ans<0) ans+=mod;
    printf("%d\n",ans);
}
int main(){
    int c=read(),T=read();
    while (T--) solve();
    return 0;
}
// sale