#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,id,a[N],x[N],y[N];
struct node{
	int val,id;
	bool operator < (const node &css)const{
		return val<css.val;
	}
}z[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i]=x[i];
		z[i].val=x[i]+y[i];
		z[i].id=i;
	}
	sort(z+1,z+1+n);
	sort(a+1,a+1+n);
	int w=m/z[1].val;
	int ans=w*2,tot=w*z[1].val;
	for(int i=1;i<=n;i++){
		if(tot+a[i]>m) break;
		tot+=a[i];
		ans++;
	}
	while(w--&&id<=10000){
		int sum=w*z[1].val,cnt=w*2;
		for(int i=1;i<=n;i++){
			if(sum+a[i]>m) break;
			cnt++;
			sum+=a[i];
		}
		ans=max(ans,cnt);
		id++;
	}
	cout<<ans<<'\n';
	return 0;
}

/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
