#include<bits/stdc++.h>
using namespace std;
/*
贪心，找到和最小的，先全买，再从末尾开始反悔
这个时候其它的最多买1颗，将第一颗从小到大排序  
双指针，在反悔i颗时最多从别的地方拿几颗 
*/
#define int long long
const int N=1e5+10,M=2e9+7;
int n,m,x[N],y[N];
int ans,minv=M,minp;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<minv)
			minv=x[i]+y[i],minp=i;
	}
	ans=m/minv;
	if(ans*minv==m||ans*minv+x[minp]>m){//整组 
		ans*=2;
		int mina[2]={x[minp],y[minp]};
		x[minp]=M;
		sort(x+1,x+n+1);
		int i=0,cnti=m-ans*minv/2,j=0,cntj=0,tot=ans;
		while(j<n-1){
			j++;
			for(;j<=n-1;++j){
				if(cntj+x[j]<=cnti)
					cntj+=x[j];
				else
					break;
			}
			j--;
			ans=max(ans,tot-i+j);
			if(i==tot)
				break;
			cnti+=mina[(++i)&1];
		}
		cout<<ans;
		return 0;
	}
	ans=ans*2+1;
	int mina[2]={y[minp],x[minp]};
	int i=0,cnti=m-(ans/2*minv+x[minp]),j=0,cntj=0,tot=ans;
	x[minp]=M;
	sort(x+1,x+n+1);
	while(j<n-1){
		j++;
		for(;j<=n-1;++j){
			if(cntj+x[j]<=cnti)
				cntj+=x[j];
			else
				break;
		}
		j--;
		ans=max(ans,tot-i+j);
		if(i==tot)
			break;
		cnti+=mina[(++i)&1];
	}
	cout<<ans;
	return 0;
} 
