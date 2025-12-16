#include<bits/stdc++.h>
#define IXcape cout<<endl;return 0
#define Venti cout<<"\nVenti\n";
#define int long long
#define pii pair<int,int> 
#define fi first
#define se second
#define mp(x,y) make_pair(x,y)
using namespace std;
const int V=5010,mod=998244353;
int c,t,n,m,ans;
int a[V];

inline
bool cmp(int a,int b){
	return a>b;
}

inline
bool cmp2(pii a,pii b){
	return a.fi>b.fi;
}

inline
int qmi(int a,int b){
	int ans=1,base=a;
	while(b>0){
		if(b&1){
			ans*=base;
			ans%=mod;
		}
		base*=base;
		base%=mod;
		b>>=1;
	}
	return ans;
}

inline
int getans(string s){
	pii w[n+5];
	for(int i=1;i<=n;i++){
		if(s[i]=='1') w[i].fi=a[i];
		else w[i].fi=a[i]/2;
		w[i].se=i;
	}
	sort(w+1,w+n+1,cmp2);
	int ad=1,sum=0,tar=0,mx=m;
	while(mx>0&&ad<=n){
		if(mx-(int)(s[w[ad].se]-'0')>=0){
			mx-=(int)(s[w[ad].se]-'0');
			sum+=a[w[ad].se];
		}
		ad++;
	}ad=1,mx=m;
	while(mx>0&&ad<=n){
		if(mx-(int)(s[ad]-'0')>=0){
			mx-=(int)(s[ad]-'0');
			tar+=a[ad];
		}
		ad++; 
	}if(tar==sum){
		ans++;	
	}
}

void dfs(string s,int step){
	if(step==n){
		getans(s);
		return; 
	}
	dfs(s+'1',step+1);
	dfs(s+'2',step+1);
}

inline
void fz1(void){//n<=40			Done?
	ans=0;
	dfs("0",0);
	cout<<ans<<'\n';
}

inline
void fz2(void){//m=2
	ans=0;
	
}

inline
void fz3(void){//A				Done.
	cout<<qmi(2,n)<<'\n';
}

inline
void fz4(void){//B
	ans=0;
	
}

inline
void fz5(void){//m=2n-1
	ans=0;
	
}

inline
void fz6(void){//m=2n-2
	ans=0;
	
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool fl=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1])
				fl=1;
		}sort(a+1,a+n+1,cmp);
		if(n<=40) fz1();
		else if(m==2) fz2();
		else if(fl==0) fz3();
		else if(m==n*2-1) fz5();
		else if(m==n*2-2) fz6();
		else fz4();
	}
	IXcape;
}
/*
0 1
3 2
1 3 5
*/
