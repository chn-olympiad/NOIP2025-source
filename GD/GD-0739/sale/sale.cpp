#include<bits/stdc++.h>
using namespace std;
const int N=5005,Mod=998244353;
double now[N];
int n,m,ans2;
double a[N];
int c,t;
struct node {
	double ans;
	int l,yuan;
} q[N];
map<string,int> ma;
bool cmp(node x,node y) {
	if(x.ans==y.ans)return x.yuan>y.yuan;
	return x.ans>y.ans;
}
int m_max() {
//	cout<<m<<endl;
	int maxx=0;
	for(int i=1; i<=n; i++) {
		q[i].ans=a[i]/now[i];
		q[i].l=now[i];
		q[i].yuan=a[i];
	}
	sort(q+1,q+n+1,cmp);
	//for(int i=1; i<=n; i++)cout<<q[i].yuan<<" ";
	//cout<<endl;
	int k=m;
	for(int i=1; i<=n; i++) {
		if(k>=q[i].l)k-=q[i].l,maxx+=q[i].yuan;
	}
//	cout<<"m_m"<<maxx<<endl;
	return maxx;
}
int r_max() {
	int r_maxx=0;
	for(int i=1; i<=n; i++) {
		q[i].ans=a[i]/now[i];
		q[i].l=now[i];
		q[i].yuan=a[i];
	}
	int l_m=0,l_m2=0,l_m3=0,k=m;
	sort(q+1,q+n+1,cmp);
	for(int i=1; i<=n; i++) {
		if(k>=q[i].l) {
			if(q[i].l==1) {
				k--;
				l_m=q[i].yuan;
				r_maxx+=q[i].yuan;
			} else {
				k-=2;
				r_maxx+=q[i].yuan;
			}
		} else if(k==1&&q[i].l==2) {
			if(q[i].yuan>l_m&&l_m!=0) {
				l_m2=q[i].yuan;
				k--;
				r_maxx=r_maxx-l_m+q[i].yuan;
			}
		} else if(k==0&&q[i].l==1) {
			if(q[i].yuan+l_m>l_m2&&l_m2!=0)r_maxx=r_maxx-l_m2+l_m+q[i].yuan,l_m=0,l_m2=0;
		}
	}
//	cout<<"r_m="<<r_maxx<<endl;
	return r_maxx;
}
void dfs(int u) {
	if(u==n) {
		string s;
		for(int i=1; i<=n; i++)s=s+((char)(now[i]-'0'));
		if(ma[s]==1)return;
		else ma[s]++;
		int p1=m_max(),p2=r_max();
		if(p1==p2)ans2++;
		ans2%=Mod;
		return;
	}
	for(int i=u+1; i<=n; i++) {
		now[i]=1;
		dfs(i);
		now[i]=2;
		dfs(i);
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		memset(now,0,sizeof now);
		ma.clear();
		ans2=0;
		scanf("%d %d",&n,&m);
		for(int i=1; i<=n; i++) {
			q[i].ans=0,q[i].l=0,q[i].yuan=0;
		}
		bool f=false;
		for(int i=1; i<=n; i++) {
			scanf("%lf",&a[i]);
			if(a[i]!=a[i-1]&&i>1)f=true;
		}
		if(f==false){
			long long sum=1;for(int i=1; i<=n; i++)sum=(sum*2)%Mod;
			printf("%lld\n",sum);continue;
		}
		dfs(0);
		printf("%d\n",ans2%Mod);
	}
	return 0;
}
