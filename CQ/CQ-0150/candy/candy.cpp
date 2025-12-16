#include<bits/stdc++.h>
#define ll long long
#define pr pair<ll,ll>
#define fst first
#define snd second
using namespace std;
const int N=1e5+1;
ll n,m,ans,s;
pr a[N],mn;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].fst>>a[i].snd;
	sort(a+1,a+n+1,[&](pr x,pr y){return x.fst<y.fst;});
	mn=a[1];
	for(int i=2;i<=n;i++)if(a[i].fst+a[i].snd<mn.fst+mn.snd)mn=a[i];
	for(int i=0;i<=n;i++)s+=a[i].fst,ans=max(ans,(m-s)/(mn.fst+mn.snd)*2+i);
	cout<<ans;
	return 0;
}
/*
code by Tiffake (last dance)

（记得看「神殒记」）

写点歌词吧
 
我深爱永不褪色的光明
崇拜思考辩证之音
我信仰她名为创造的神谕
愿终一生遵循

我于白昼见证苍穹沦落
于白夜见证明暗的苟合
于避难所见证信仰沉没
灰烬无动于衷 
*/ 
