#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,mi,ans,cnt;
struct stu{
	int a,b;
}st[N];
bool cmp(stu p,stu q){
	return p.a<q.a;
}
//bool cmp1(stu p,stu q){
//	return p.a+p.b<q.a+q.b;
//}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mi=2e18;
	for(int i=1;i<=n;i++){
		cin>>st[i].a>>st[i].b;
		mi=min(mi,st[i].a+st[i].b);
	}
	sort(st+1,st+n+1,cmp);
//	cout<<mi<<"\n";
//	for(int i=1,s=0;i<=n;i++){
//		s+=st[i].a;
//		cout<<s<<' '<<st[i].a<<' '<<st[i].b<<"\n";
//	}
	int j;
	for(j=1;j<n;j+=2){
		int s=st[j].a+st[j+1].a;
//		cout<<s<<" "<<j<<"\n"; 
		if(s>=mi)
			break;
		if(m<s)
			break;
		m-=s;
		ans+=2;
	}
//	cout<<m;
	int k=m/mi;
	ans+=k*2;
	m-=(k*mi);
//	cout<<m<<"\n";
	if(j<=n&&m>=st[j].a)
		ans++;
	else if(j>1&&m+st[j-1].a>mi)
		ans++;
//	cout<<j<<"\n";
	cout<<ans;
	return 0;
}
