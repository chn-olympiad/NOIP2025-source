#include<bits/stdc++.h>
using namespace std;
int n,a[50005],q,j[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>j[i];
		cout<<j[i];
	}

	return 0;
} 
/*#include<bits/stdc++.h>
using namespace std;
int n,cnt;
long long m;
long long num,rec;
struct price {
	int xi[2];
	int he;
	int dq;
	bool ischosen;
};
bool cmp(price a,price b){
	if(a.ischosen)return false;
	if(b.ischosen)return true;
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
	p[mn].ischosen=1;
	num=m/p[mn].he*2;
	m=m%p[mn].he;
	if(p[mn].xi[1]<=m) {
		m-=p[mn].xi[0];
		p[mn].dq++;
		num++;
	}
	sort(p+1,p+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(p[i].ischosen)mn=i;
	}
	if(1==mn) {
		if((p[mn].dq)%2==0) {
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
	cnt=1;
	while(p[cnt].xi[0]<p[mn].xi[(p[mn].dq+1)%2]||p[cnt+1].xi[0]+p[cnt].xi[0]<p[mn].he) {
		if(p[cnt+1].xi[0]+p[cnt].xi[0]<p[mn].he){
			m+=p[mn].he;
			p[mn].dq+=2;
			m-=p[cnt+1].xi[0]+p[cnt].xi[0];
			cnt+=2;
		}
		else{
			m+=p[mn].xi[(p[mn].dq+1)%2];
			p[mn].dq++;
			m-=p[cnt].xi[0];
			cnt++;
		}
	}
	if((p[mn].dq)%2==0) {
		if(m>=p[mn].xi[1]) {
			num++;
			p[mn].dq++;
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
}*/
