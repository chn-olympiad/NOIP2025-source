#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int n,m;
int E[N],x[N];
int S[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int MinE=2e9;
    for(int i=1;i<=n;i++)cin>>x[i]>>E[i],E[i]+=x[i],MinE=min(MinE,E[i]);
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)S[i]=S[i-1]+x[i];
    int Ans=0;
    for(int i=0;i<=n;i++){
        if(m>=S[i])Ans=max(Ans,(m-S[i])/MinE*2+i);
    }
    cout<<Ans<<endl;
    return 0;
}
/*
不会 T2，有点幽默。跟去年打的一个德行。
还是太菜了。忍耐。
LG 906856 我要上迷惑行为大赏。
*/