#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=100005;
LL m,x[N],y[N],rs,ct[N],mx;
int n,id[N],l,r,ps=1;
pair<LL,LL> a[N<<1];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],a[i*2-1]={x[i]*2,1},a[i*2]={x[i]+y[i],0};
	sort(a+1,a+1+n*2);
	for(int i=1;i<=n;i++){
		if(a[i].second){
			if(m<a[i].first/2)continue;
			m-=a[i].first/2,rs++;
		}
		else rs+=(m/a[i].first)*2,m%=a[i].first;
	}
	cout<<rs;
	return 0;
}
/*
我OI生涯最后一场比赛T1还是贪心 
*/
