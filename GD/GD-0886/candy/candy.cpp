#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct data1{
	ll x,y,s,k;
} p[1000001];
ll n,m,num,k1,o,k3;

bool cmp(data1 a,data1 b){
	if(a.s==b.s) return a.x<b.x;
	else return a.s<b.s;
}

bool cmp1(data1 a,data1 b){
	return a.x<b.x;
}

int main()
{
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;++i){
		cin>>p[i].x>>p[i].y;
		p[i].s=p[i].x+p[i].y;
	}
	sort(p+1,p+1+n,cmp);
	num=(m/p[1].s)*2;
	if(n==1){
		if(m%p[1].s>=p[1].x)num+=1;
		cout<<num;
		return 0;
	}
	if(n==2){
		if(m%p[1].s>=p[1].x || m%p[1].s>=p[2].x) num+=1;
		cout<<num;
		return 0;
	}
	num=0;
	p[1].k=2,k1=p[1].s,k3=p[1].x;
	sort(p+1,p+1+n,cmp1);
	for(int i=1;i<=n;++i){
		if(p[i].x<k1){
			o++;
		}else break;
	}
	for(int i=1;i<=o;++i) {
		if(p[i].k==0 && p[i+1].k==0){
			if(p[i].x+p[i+1].x<k1){
				num+=2;
				p[i].k=1;p[i+1].k=1;
				m-=(p[i].x+p[i+1].x);
				i++;
			}
		}else if(p[i].k==0){
			if(p[i].x+p[i+2].x<k1){
				num+=2;
				p[i].k=1;p[i+2].k=1;
				m-=(p[i].x+p[i+2].x);
				i+=2;
			}
		}else continue;
	}
	int m1=m%k1;
	num+=(m/k1)*2;
	for(int i=1;i<=o;++i){
		if(p[i].k==1 && p[i+1].k!=1){
			if(m1<p[i+1].x && m1+p[i].x>=k1){
				num++;
				break;
			}
		}
		if(m1>=p[i].x && p[i].k!=1){
			num++;
			m1-=p[i].x;
		}
		if(m1<=0) break;
	}
	cout<<num;
	return 0;
}
