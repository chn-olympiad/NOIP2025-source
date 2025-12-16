#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long num,rec;
struct price {
	int xi[2];
	int he;
	int dq;
};
bool cmp(price a,price b){
	return a.xi[0]<b.xi[0];
}
price p[100005];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>p[i].xi[0]>>p[i].xi[1];
		p[i].he=p[i].xi[0]+p[i].xi[1];
	}
	int mn=1;
	for(int i=2; i<=n; i++) {
		if(p[mn].he>p[i].he)mn=i;
	}
	num=m/p[mn].he*2;
	m=m%p[mn].he;
	if(p[mn].xi[1]<=m) {
		m-=p[mn].xi[0];
		p[mn].dq++;
		num++;
	}
	
	int mi=0;
	p[0].xi[0]=2e9;
	for(int i=1; i<=n; i++) {
		if(p[mi].xi[0]>p[i].xi[0]&&p[i].dq==0) {
			mi=i;
		}
	}
	if(mi==mn) {
		if((p[mn].dq+1)%2==1) {
			if(m>=p[mn].xi[1]) {
				num++;
				m-=p[mn].xi[1];
			}
		}
		num+=m/p[mn].he*2;
		m=m%p[mn].he;
		if(p[mn].xi[0]<=m) {
			m-=p[mn].xi[0];
			num++;
		}
		cout<<num;
		return 0;
	}
	p[mi].dq++;
	while(p[mi].xi[0]<p[mn].xi[(p[mn].dq+1)%2]) {
		m+=p[mn].xi[(p[mn].dq+1)%2];
		p[mn].dq++;
		m-=p[mi].xi[0];
		mi=0;
		for(int i=1; i<=n; i++) {
			if(p[mi].xi[0]>p[i].xi[0]&&p[i].dq==0&&i!=mn) {
				mi=i;
			}
		}
		p[mi].dq++;
	}
	if((p[mn].dq+1)%2==1) {
		if(m>=p[mn].xi[1]) {
			num++;
			m-=p[mn].xi[1];
		}
	}
	num+=m/p[mn].he*2;
	m=m%p[mn].he;
	if(p[mn].xi[0]<=m) {
		m-=p[mn].xi[0];
		num++;
	}
	cout<<num;
	return 0;
}
