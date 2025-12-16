#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll ans=0;
bool b;
struct tg{
	int f,s;
	int zt;
	ll sum;
} a[100005];
struct t{
	int id,num;
	int zt;
} s[200005];
bool cmp(tg x,tg y){
	return x.sum<y.sum;
}
bool cmp1(t x,t y){
	return x.num<y.num;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].f>>a[i].s;
		a[i].sum=1ll*a[i].f+a[i].s;
		a[i].zt=1;
		s[i].id=i;
		s[i].num=a[i].f;
		s[i].zt=1;
		s[i+n].id=i;
		s[i+n].num=a[i].s;
		s[i+n].zt=0;
	}
	sort(a+1,a+n+1,cmp);
	sort(s+1,s+2*n+1,cmp1);
	/*
	cout<<'\n';
	for(int i=1;i<=n;i++)
	  cout<<a[i].f<<' '<<a[i].s<<'\n';
	cout<<'\n';
	cout<<'\n';
	for(int i=1;i<=2*n;i++)
	  cout<<s[i].zt<<' '<<s[i].num<<'\n';
	cout<<'\n';
	cout<<'\n';
	*/
		b=1;
		for(int i=1;i<=2*n;i++){
			if(a[1].zt==1){
				if(a[s[i].id].zt==1&&s[i].zt==1&&s[i].num<a[1].s&&m>=s[i].num){
					b=0;
					ans++;
					m-=s[i].num;
					a[s[i].id].zt=0;
//					cout<<s[i].num<<' ';
				}
				else if(a[s[i].id].zt==0&&s[i].zt==0&&s[i].num<a[1].s&&m>=s[i].num){
					b=0;
					ans++;
					m-=s[i].num;
					a[s[i].id].zt=1;
//					cout<<s[i].num<<' ';
				}
			}
			else{
				if(a[s[i].id].zt==1&&s[i].zt==1&&s[i].num<a[1].f&&m>=s[i].num){
					b=0;
					ans++;
					m-=s[i].num;
					a[s[i].id].zt=0;
//					cout<<s[i].num<<' ';
				}
				else if(a[s[i].id].zt==0&&s[i].zt==0&&s[i].num<a[1].f&&m>=s[i].num){
					b=0;
					ans++;
					m-=s[i].num;
					a[s[i].id].zt=1;
//					cout<<s[i].num<<' ';
				}
			}
		}
//		cout <<'\n';
		ans+=((m/a[1].sum)*2ll);
//		cout<<(m/a[1].sum)*2ll<<'\n';
		m=m%a[1].sum;
//		cout<<m<<'\n';
//		cout<<'\n';
		if(m!=0){
			for(int i=1;i<=2*n;i++){
				if(a[s[i].id].zt==s[i].zt&&m>=s[i].num){
					ans++;
					m-=s[i].num;
					a[s[i].id].zt=(a[s[i].id].zt+1)%2;
					if(m==0)
					  break;
				}
			}
		}
		/*
		if(b==1&&m<a[1].sum){
			if(a[1].zt==1){
				if(a[1].f>m)
				  break;
				else{
					a[1].zt=0;
					m-=a[1].f;
					ans++;
				}
			}
			else if(a[1].zt==0){
				if(a[1].s>m)
			      break;
			    else{
					a[1].zt=1;
					m-=a[1].s;
					ans++;
				}
			}
		}
		*/
	cout<<ans;
	return 0;
}
