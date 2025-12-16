#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll n,m;

struct node{ll a,b;}p[N];
bool operator<(node a,node b){return a.a<b.a;}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;ll minn=1e18;
    for(int i=1;i<=n;i++){
        cin>>p[i].a>>p[i].b;
        minn=min(minn,p[i].a+p[i].b);
    }
    sort(p+1,p+n+1);ll sum=0,genshin=(ll)(m/minn)*2;
    for(int i=1;i<=n;i++){//买前面i个
        sum+=p[i].a;
        if(sum>m)break;
        genshin=max(genshin,i+(ll)((m-sum)/minn)*2);
    }
    cout<<genshin<<endl;
    return 0;
}/*
发现一个显著的坑
就是如果我全都放进堆里，
{3,0}{2,2}可以卡死我
这个显然用不了dp
需要谭鑫
可以发现答案一定是，一种糖买很多，然后其他的按照顺序买单个。
不对，还有可能是
{3,3} 6
{7,1} 0
m=20
{1000,1000}
你发现，因为我们买很多的那个一定是俩一起最便宜的。
如果我又买了另一个俩，那么这个俩一定可以用那个俩替换，答案不列，钱便多
1. 可以发现答案一定是，一种糖买很多，然后其他的（包括那个俩）按照顺序买单个。
2. 一定是最便宜的那个俩，因为如果是稍贵的，我宁愿用便宜的替换*/
