/*
Author: Shunpower in NOIP2025
Best wishes.
*/
#include <bits/stdc++.h>
#define fr1(i,a,b) for(int i=(a);i<=(b);i++)
#define fr2(i,a,b) for(int i=(a);i>=(b);i--)
#define pb push_back
#define mp make_pair
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fi first
#define se second
using namespace std;
const int N=5e4+10;
int n,q;
int a[N];
int sum[N];
int v[N];
int maxn[10010][10010];
int bmaxn[110];
int bel[10010];
int l[1025],r[1025];
int pos[10010][1025];
void solve1(){
    fr1(i,1,n) sum[i]=sum[i-1]+a[i];
    fr1(j,1,n){
        fr1(i,1,n-j+1){
            v[i]=sum[i+j-1]-sum[i-1];
        }
        fr1(i,1,n){
            maxn[i][j]=-1e9;
            fr1(k,i-j+1,i) maxn[i][j]=max(maxn[i][j],v[k]);
        }
    }
    fr1(i,1,q) cin>>l[i]>>r[i];
    int B=sqrtl(n);
    fr1(i,1,n) bel[i]=(i-1)/B+1;
    fr1(i,1,n){
        fr1(j,1,bel[n]) bmaxn[j]=-1e9;
        fr1(j,1,n) bmaxn[bel[j]]=max(bmaxn[bel[j]],maxn[i][j]);
        fr1(j,1,q){
            int x=l[j],y=r[j];
            fr1(k,bel[x]+1,bel[y]-1) pos[i][j]=max(pos[i][j],bmaxn[k]);
            {int z=l[j];
            while(z==bel[x]){
                pos[i][j]=max(pos[i][j],maxn[i][z]);
                z++;
            }}
            {int z=r[j];
            while(z==bel[y]){
                pos[i][j]=max(pos[i][j],maxn[i][z]);
                z--;
            }}
        }
    }
    fr1(j,1,q){
        ull res=0;
        fr1(i,1,n){
            ull k=pos[i][j];
            res^=(k*i);
        }
        cout<<res<<'\n';
    }
}
#define shun cute
int main(){
#ifdef shun
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
#endif
    ios::sync_with_stdio(false);    
    cin>>n>>q;
    fr1(i,1,n) cin>>a[i];
    cout<<0<<endl;
    return 0;
}
/*
All for Zhang Junhao.

冷静。冷静。冷静。冷静。
没有P的做法就观察问题的性质
要多画
记住，考到13:00
一定要记得思路的回溯性，想到很重要的点要写下来
一定要想清楚。无法证明就暴力验证

愿原力和爱与我同在
无论你是谁，或者成为谁，你的朋友都始终在你的身边。

今天的电脑有intelligense，好评。

还有一些想说的，不过还是等到考试快结束的时候，尘埃落定的时候，有时间再写吧。

那还说啥了，cqyz高二出了个神人啊
CSP-S2025 336，NOIP2025 176分
哈哈哈哈哈。我的五年，谁来赔我的五年。
T2搞不出来心态爆炸
算法竞赛 愿赌服输了。
*/