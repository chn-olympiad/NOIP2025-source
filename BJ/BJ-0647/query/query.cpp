/*
我常常追忆过去。
在12:17，我写完了所有我会的分数，不多，100+24+8+0。
在BJ这样的强省，人们总是看向那些耀眼的星辰，但是很少有人关注到那些弱校选手的艰难。
作为一名弱校选手，我在S中获得了100+64+0+0的惨淡成绩，却已是校第二高分。
在S怒挂71分之后，我常常想，压线省一，然后回归whk是否就是最好的归宿呢？
但是谁又愿意呢？
我想起《月亮与六便士》，月亮高悬于天，六便士深陷泥潭。
作为六便士，虽不能高悬于天，但总是能用闪烁的光泽散发出些光的吧。
人生在世不过三万天，总要为自己“疯”一次。
*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=4e5+5,NP=3005;
int n,q,l,r;
ll sum[N],a[N],g[NP][NP];
ll f[NP][NP];
void init(){
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            f[i][j]=g[i][j]=-1e18;
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++){
        ll tot=0;
        for(int j=i;j<=n;j++){
            tot+=a[i];
            g[i][j-i+1]=tot;
        }
    }
    for(int i=1;i<=n;i++){
        deque<ll> q;
        for(int j=1;j<=n;j++){
            while(!q.empty()&&g[q.back()][i]<=g[j][i]) q.pop_back();
            while(!q.empty()&&q.front()<j-i+1) q.pop_front();
            q.push_back(j);
            f[j][i]=g[q.front()][i];
        }
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    init();
    cin>>q;
    while(q--){
        ll ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            ll res=-1e18;
            for(int j=l;j<=r;j++)
                res=max(res,f[i][j]);
            ans=ans^(res*i);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
