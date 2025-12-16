#include <iostream>
#include <algorithm>
#define int long long

using namespace std;

const int N=5010;

int c,t,n,m,a[N],w[N],o[N];

void work(){
	cin>>n>>m;
	for (int i=1;i<=n;i++)
		cin>>a[i];
	int ans=0;
	for (int s=0;s<1<<n;s++){
		for (int i=1;i<=n;i++)
			w[i]=s>>i-1&1?2:1,o[i]=i;
		sort(o+1,o+n+1,[](int x,int y){
			if (a[x]*w[y]!=a[y]*w[x])
				return a[x]*w[y]>a[y]*w[x];
			if (a[x]!=a[y])
				return a[x]>a[y];
			return x<y;
		});
		int my=0;
		for (int i=1,x=m;i<=n;i++)
			if (w[o[i]]<=x)
				x-=w[o[i]],my+=a[o[i]];
		int rl=0,cd=0;
		for (int t=0;t<1<<n;t++){
			int sum=0,ss=0;
			for (int i=1;i<=n;i++)
				if (t>>i-1&1) sum+=a[i],ss+=w[i];
			if (ss<=m&&sum>rl)
				rl=sum,cd=t;
		}
		if (my<rl){
			ans++;
		}
	}
	cout<<(1<<n)-ans<<"\n";
}

signed main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	cin>>c>>t;
	while (t--)
		work();
	return 0;
}
