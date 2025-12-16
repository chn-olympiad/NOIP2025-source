#include<bits/stdc++.h>
using namespace std;
long long m,ans=0;
struct op{
	int f,s;
}a[100010];
bool cmp(op x,op y){
	return x.f<y.f;
}
int n,c[100010],p=2e9;
bool q[100010]={0};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].f,&a[i].s);
		p=min(p,a[i].f+a[i].s);
	} 
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].f&&a[i].f<=p/2) {
			q[i]=1;
			m-=a[i].f;
			ans++;
		}else break;
	}
	if(m){
		ans+=m/p*2;
		m%=p;
	}
	if(m){
		for(int i=1;i<=n;i++){
			if(q[i]) c[i]=a[i].s;
			else c[i]=a[i].f;
		}
		sort(c+1,c+1+n);
		for(int i=1;i<=n;i++){
			if(m>=c[i]){
				m-=c[i];
				ans++;
			}else break;
		}
	}
	cout<<ans<<"\n";
	return 0;
}
