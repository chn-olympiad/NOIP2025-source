#include<bits/stdc++.h>
#define MAXN 100010
using namespace std;
typedef long long ll;
int n,x[MAXN],y[MAXN];
ll m,ans;
pair<double,int> w[MAXN];
inline ll check(int id){
    int M=m,res=0;
    bool f=false;
    vector<int> W;
    for(int i=1;i<=n&&M;++i){
        if((x[i]<w[id].first||(x[i]==w[id].first&&y[w[id].second]>=x[w[id].second]))&&M>=x[i]){
            W.push_back(x[i]);
        }
    }
    sort(W.begin(),W.end());
    for(size_t i=0;i<W.size();++i){
        if(M>=W[i]){
            M-=W[i];
            ++res;
            if(W[i]==x[i]){
                f=true;
            }
        }else{
            break;
        }
    }
    int X=x[w[id].second],Y=y[w[id].second];
    res+=M/(X+Y)*2;
    M%=(X+Y);
    if((!f&&M>=X)||(f&&M>=Y)){
        ++res;
    }
    return res;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%d %d",&x[i],&y[i]);
        w[i]=make_pair((x[i]+y[i])/2.0,i);
    }
    sort(w+1,w+1+n);
    for(int i=1;i<=5;++i){
        ans=max(ans,check(i));
    }
    printf("%lld",ans);
    return 0;
}
