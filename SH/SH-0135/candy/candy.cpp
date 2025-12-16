#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m;
int x[N],y[N];
int ans,sum,num;
priority_queue<int> s,p;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		y[i]+=x[i];	
	}
	sort(y+1,y+n+1);
	sort(x+1,x+n+1);
	int now=m/y[1];
	sum=now*y[1];
	ans=now*2;
	for(int i=1;i<=n;i++){
		if(sum+x[i]<=m) {
			sum+=x[i];
			ans++;
		}
		else if(i!=n&&x[i]+x[i+1]<y[1]){
			sum+=(x[i]+x[i+1]-y[1]);
			i++;
		}
	}
	cout<<ans<<endl;
	return 0;
} 
/*
3 15
1 7
2 3
3 1

1 2
14/4
*/
