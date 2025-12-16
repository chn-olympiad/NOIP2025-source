#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9;
struct candy{
	ll A;
	ll B;
	ll C;
};
candy a[N];
ll n,m,ans,cnt,ct;
bool t=0;
bool allsame(){
	for (ll i=1;i<=n;i++){
		if (a[i].A!=a[i].B) return 0;
	}
	return 1;
}
bool cmp(const candy x,const candy y){
	return x.A<y.A;
}
void solvesame(){
	sort(a+1,a+1+n,cmp);
	cout<<m/a[1].A<<endl;
}
bool cp(const candy x,const candy y){
	return x.C<y.C;
}
bool bigger(){
	for (int i=1;i<=n;i++){
		if (a[i].A<a[i].B) return 0;
	}
	return 1;
}
void solvebig(){
	sort(a+1,a+1+n,cp);
	ans=m/a[1].C;
	ans*=2;
	m%=a[1].C;
	sort(a+1,a+1+n,cmp);
	for (int i=1;i<=n;i++){
		if (m<a[i].A) break;
		m-=a[i].A;
		ans++;
	}
	cout<<ans<<endl;
}
void solve(){
	sort(a+1,a+1+n,cp);
	cnt=a[1].C;
	ct=a[1].B;
	ans=(m/a[1].C)*2;
	m%=a[1].C;
	sort(a+1,a+1+n,cmp);
	t=0;
	for (int i=1;i<=n;i++){
		if (m<a[i].A){
			if (i==n) break;
			if (a[i].A+a[i+1].A<cnt+m){
				m+=cnt;
				ans-=2;
			} 
			else break;
		} 
		ans++;
		m-=a[i].A;
	}
	cout<<ans<<endl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (ll i=1;i<=n;i++){
		cin>>a[i].A>>a[i].B;
		a[i].C=a[i].A+a[i].B;
	}
	if (allsame()) solvesame();
	else if (bigger()) solvebig();
	else solve();
	return 0;
}
