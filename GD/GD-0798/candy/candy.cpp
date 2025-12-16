#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
long long n,m,sum=INT_MAX,a[N],x,y,cnt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x>>y,a[i]=x,sum=min(sum,x+y);
	sort(a+1,a+n+1);
//	cout<<sum<<endl;
	int i;
	for(i=1;i<=n;i++){
//		cout<<m<<' '<<a[i]<<endl;
		if(1+(m-a[i])/sum*2+((m-a[i])%sum>=a[i+1])>=m/sum*2+(m%sum>=a[i]))cnt++,m-=a[i];
		else break;
	}cout<<cnt+m/sum*2+(m%sum>=a[i])<<endl;
	return 0;
}
