#include <bits/stdc++.h>
using namespace std;
const int N=1e5+9;
int n,k,a1[N];
long long m,ans;
struct rp{
	int a,b;
}p[N],h[N];
bool cmp(rp a,rp b){
	return a.a+a.b<b.a+b.b;
}
bool cmp1(rp a,rp b){
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	cin >> n >> m;k=2;
	for(int i=1;i<=n;i++) cin >> p[i].a >> p[i].b,h[i]=p[i];
	sort(p+1,p+n+1,cmp);
	sort(h+1,h+n+1,cmp1);
	for(;;){
		if(k>n){
			ans+=2*(m/(p[1].a+p[1].b)),m%=(p[1].a+p[1].b);
			break;
		}
		else{
			if(p[1].a+p[1].b<h[k].a+h[k-1].a){
				if(m>=p[1].a+p[1].b)ans+=2*(m/(p[1].a+p[1].b)),m%=(p[1].a+p[1].b);
				else break;
			}
			else if(m>=h[k].a+h[k-1].a) ans+=2,m-=(h[k].a+h[k-1].a),k+=2;
			else break;
		}
	} 
	if(m){
		for(int i=k-2;i>=1;i--) a1[i]=h[i].b;
		for(int i=k-1;i<=n;i++) a1[i]=h[i].a;
		sort(a1+1,a1+n+1);
		for(int i=1;i<=n;i++)
			if(m>=a1[i]) ans++,m-=a1[i];
			else break;
	}
	cout << ans;
	return 0; 
} 
