#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MN=1e5+10;
const int INF=0x7f7f7f7f7f;
const int MOD=1e9+7;

int n,m,tt;
struct cei{
	int a,b,vis;
} t[MN];
int sum=INF,qsum,ans;

int ansss;

bool cmp(const cei &aa,const cei &bb) {
	return aa.a<bb.a;
} 

int solve(int anss,int mm) {
	int bt=mm/sum;
	anss+=(2*bt);
	mm-=(bt*sum);
	
	for(int i=max(tt-3,(long long)1);i<=n;++i) {
//		cout<<t[i].a<<" "<<t[i].b<<" "<<t[i].vis<<endl;
		if(!t[i].vis) {
			if(mm>=t[i].a) {
				mm-=t[i].a;
				anss++;
				t[i].vis=1; 
//	cout<<t[i].a<<" "<<anss<<" "<<mm<<endl;
			}
		}
	}
	return anss;
}

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	
	for(int i=1;i<=n;++i) {
		scanf("%lld%lld",&t[i].a,&t[i].b);
		if(sum>(t[i].a+t[i].b)) qsum=i;
		sum=min(sum,(t[i].a+t[i].b));
	}
	
//	cout<<sum<<" ("<<qsum<<") "<<endl;
	
	sort(t+1,t+n+1,cmp);
	
	for(int i=1;i<=n;++i) {
		if(t[i].a*2<sum) {
			ans++;
			tt++;
			t[i].vis=1;
			m-=t[i].a;
//			cout<<"** "<<t[i].a<<"("<<i<<")  "; 
		}
	}
	ansss=solve(ans,m);
//	cout<<"^^^ "<<ansss<<endl;
	for(int i=tt;i>=tt-2;--i) {
		t[i].vis=0;
		ans--;
		m+=t[i].a;	
		ansss=max(ansss,solve(ans,m));	
//		cout<<"^^ "<<solve(ans,m)<<endl;
	}

//	cout<<ans<<" "<<m<<endl;
	printf("%lld\n",ansss);
	return 0;
}
