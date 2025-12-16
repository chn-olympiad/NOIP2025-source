#include<bits/stdc++.h>
#define ll long long
#define int long long
#define pii pair<double,int>
#define pb push_back
#define fi first
#define se second
#define foru(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define ford(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define dbg exit(0)
#define dbge(x) {cerr<<#x<<'='<<x<<'\n';exit(0);}
#define dbgn(x) {cerr<<#x<<'='<<x<<'\n';}
#define ass asserrt
#define ins insert
#define sz(x) (int)x.size()
#define HLY "HLY_GOES_TO_THU"
using namespace std;

const int N=500005,mod=998244353;

void Max(int &x,int y){x=max(x,y);}
void Min(int &x,int y){x=min(x,y);}
int lb(int x) {return x&(-x);}
void Add(int &x,int y){x+=y;x%=mod;x+=mod;x%=mod;}
void Mul(int &x,int y){x=1ll*x*y%mod;}
int gt(int x,int y){return (x>>y)&1;}

int n,m;
pii buc[N];
vector<int> vec1,vec2;	
int buc1[N],buc2[N];
int a[N];
int w[N];

namespace n10{
	
int cuo(){
	int nw=m;
	int res=0;
	foru(i,0,n-1){
		int jia;
		if(buc[i].fi!=buc[i].se)
			jia=2;
		else 
			jia=1;
		if(nw>=jia){
			nw-=jia;
			res+=buc[i].se;
		}
	} 
	return res;
}

bool cmp(int x,int y){
	return x>y;
}
	



	

int dui(){
	vec1.clear();
	vec2.clear();
	int nw=m;
	int res=0;
	foru(i,0,n-1){
		int jia;
		if(buc[i].fi!=buc[i].se)
			jia=2;
		else 
			jia=1;
		if(jia==1)	
			vec1.pb(buc[i].se);
		else 
			vec2.pb(buc[i].se);
	}
	int tot1=0,tot2=0;
	for(auto x:vec1)
		buc1[++tot1]=x;
	for(auto x:vec2)
		buc2[++tot2]=x;//排下序吧 
	sort(buc1+1,buc1+1+tot1,cmp);
	sort(buc2+1,buc2+1+tot2,cmp);
	
//	foru(i,1,tot1){
//		cout<<buc1[i]<<' ';
//	}
//	dbg;
	
	
	int p1=1,p2=1;
	int ans=0;
	while(p1<=tot1&&p2<=tot2){
		if(nw==0)
			break;
		int jia1=buc1[p1];
		if(p1<tot1)
			jia1+=buc1[p1+1];
		int jia2=buc2[p2];
		if(jia1<jia2&&nw>=2){
			ans+=jia2;
			p2++;
			nw-=2;
		} 
		else if(nw>=1){
			ans+=buc1[p1];
			p1++;
			nw--;
		}
	}
	if(nw==0)
		return ans;
	else {
		while(p1<=tot1&&nw>=1){
			nw--;
			ans+=buc1[p1];
			p1++;
		}
		while(p2<=tot2&&nw>=2){
			nw-=2;
			ans+=buc2[p2];
			p2++;
		}
	}
	return ans;
}

bool cmp0(pii x,pii y){
	if(x.fi!=y.fi)
		return x.fi>y.fi;
	else 
		return x.se>y.se;
}

	
void solve(){
	foru(i,0,n-1){
		a[i]=a[i+1]; 
	}
	int ans=0;
	foru(s,0,(1<<n)-1){
		foru(i,0,n-1){
			if(gt(s,i)==1)
				w[i]=2;
			else 
				w[i]=1;
		}
		foru(i,0,n-1){
			buc[i]={a[i]*1.0/w[i],a[i]};
		}
		sort(buc,buc+n,cmp0);
		
		int res1=cuo();
		int res2=dui();
		if(res1==res2){
			Add(ans,1);
		}
//		break;
			
	}
	cout<<ans<<'\n';
}
	
	
}





namespace tong{

void solve(){
	int ans=1;
	foru(i,1,n){
		ans=ans*2%mod;
	}
	cout<<ans<<'\n';
}
	
}


/*
什么情况下选择z
z>=x+y的情况
那么如果选择了 


*/




signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,__;
	cin>>c>>__;
	while(__--){
		cin>>n>>m;
		int lst=0;
		foru(i,1,n){
			cin>>a[i];
		}
		if(c>=1&&c<=5){
			n10::solve();
		}

		if(c==18){
			tong::solve();
		}
//		dbg;
	}










	return 0;
}


//检查文件读写
//检查多测清空
//检查空间大小
//没思路就拼包


