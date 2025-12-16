#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+10,INF=1e10;
int x[N],y[N],tot[N],n,m;
int mintot=INF,minid;
int tmp,ans,more,pnt=0;
int mem[2];

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++)
	{
		cin >> x[i] >> y[i];
		tot[i]=x[i]+y[i];
		if(tot[i] < mintot)	mintot=min(mintot,tot[i]),minid=i;
	}
	x[minid]=INF;
	sort(x+1,x+n+1);
	x[n]=mintot-y[minid];
	tmp=m/mintot*2,more=m%mintot;
	if(m%mintot >= x[n])	tmp++,more-=x[n];
	for(int i=0;i<=tmp;i++)
	{
		while(more>=x[pnt+1] && pnt < n-1)
		{
			pnt++,more-=x[pnt];
		}
		if(mem[i%2] > tmp-i+pnt)
		{
			ans=max(mem[0],mem[1]);
			break;
		}
		mem[i%2]=tmp-i+pnt;
		more+=((tmp-i)%2)?x[n]:y[minid];
	}
	cout << ans << endl;
	return 0;
}

