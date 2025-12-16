#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const ll N=1e5+10,INF=1e18;
ll n,m1,m2,x[N],y[N];
ll sx,sy,mn=INF,ans1,ans2;
int main(){
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);  
	cin>>n>>m1,m2=m1;
	for(ll i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		mn=min(x[i]+y[i],mn);
		sx+=x[i],sy+=y[i];
	}
	sort(x+1,x+n+1),sort(y+1,y+n+1);
	ans1+=m1/mn*2,m1%=mn;
	for(int i=1;i<=n;i++)
	{
		if(m1>=x[i]) m1-=x[i],ans1++;
		else break;
	}
	ans2+=m2/sx*n,m2%=sx;
	ans2+=m2/mn*2,m2%=mn;
	for(int i=1;i<=n;i++)
	{
		if(m2>=y[i]) m2-=y[i],ans2++;
		else break;
	}
	return cout<<max(ans1,ans2),0;
}
/*
2 10
4 1
3 3

4
*/
/*
3 15
1 7
2 3
3 1

8
*/
