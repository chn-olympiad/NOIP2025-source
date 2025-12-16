#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=4e5+1;
ll n,m,a[N],b[N],ans;
bool bb[N];
struct qjj{
	double xin;
	ll num,to_cnt,tail;
}p[N];
bool cmp(qjj p,qjj q){
	if (p.xin==q.xin) return p.num>q.num;
	return p.xin<q.xin;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	cout.tie();
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		p[i].xin=a[i]*1.000;
		p[i].num=1;p[i].to_cnt=i;
	}
	for (int i=n+1;i<=2*n;i++){
		p[i].xin=(a[i-n]+b[i-n])*1.000/2;
		p[i].num=2;p[i].to_cnt=i-n;p[i].tail=b[i-n];
	}
	sort(p+1,p+2*n+1,cmp);
	ll cnt=1;
	while (m>0 && cnt<=2*n){
		if (p[cnt].num==1){
			if (m>=int(p[cnt].xin)){
				m-=int(p[cnt].xin);
				ans++;
				bb[cnt]=1;
			}
		}else{
			if (bb[p[cnt].to_cnt]){
				if (m>=p[cnt].tail){
					m-=p[cnt].tail;
					ans++;
				}
			}
			ll tmp=m/int(p[cnt].xin*2);
			m-=tmp*int(p[cnt].xin*2);
			ans+=tmp*2;
			if (m>=int(p[cnt].xin)){
				m-=int(p[cnt].xin);
				ans++;
			}
		}
		cnt++;
	}
	cout<<ans;
}