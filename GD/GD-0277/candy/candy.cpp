#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define P pair<int,int>
using namespace std;
bool MB1;
const int N=1e5+10,INF=1e18;
int n,m,ans;
P a[N];
bool cmp(P x,P y){
	if(x.first!=y.first) return x.first<y.first;
	return x.second<y.second;
}
int sum[N],s[N],q[N];
int mx=INF,imx=0;
void solve1(){
	sort(s+1,s+1+n);
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+s[i];
	ans=m/mx*2;
	int res=m-m/mx*mx;
	int num=upper_bound(sum+1,sum+1+n,res)-sum-1;
	ans+=num;
	int dres=res-sum[num];
	//cout<<ans<<" "<<res<<" "<<dres<<" "<<mx<<endl;
	for(int i=1;i<=n;i++){
		q[i]=a[i].second;
		//cout<<a[i].first<<" "<<a[i].second<<endl;
	}
	sort(q+1,q+1+num);
	for(int i=1;i<=num;i++){
		if(dres>=q[i]) ans++,dres-=q[i];
	}
	int ddnum=upper_bound(sum+1,sum+1+n,m)-sum-1;
	ans=max(ans,ddnum);
	//cout<<ddnum<<endl;
	for(int i=1;i<=n;i++){
		if(m>=a[i].first){
			int res=m-a[i].first-(m-a[i].first)/mx*mx;
			ans=max(ans,(m-a[i].first)/mx*2+1+(res>=a[i].second?1:0));
		}
	}	
}
void solve2(){
	if(m>=mx){
		sort(s+1,s+1+n);
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+s[i];
		int dans=(m-mx)/mx*2;
		int res=m-(m-mx)/mx*mx;
		int num=upper_bound(sum+1,sum+1+n,res)-sum-1;
		dans+=num;
		int dres=res-sum[num];
		//cout<<dans<<" "<<res<<" "<<dres<<" "<<mx<<endl;
		for(int i=1;i<=num;i++){
			q[i]=a[i].second;
			//cout<<a[i].first<<" "<<a[i].second<<endl;
		}
		sort(q+1,q+1+num);
		for(int i=1;i<=num;i++){
			if(dres>=q[i]) dans++,dres-=q[i];
		}
		//int ddnum=upper_bound(sum+1,sum+1+n,m)-sum-1;
		//ans=max(ans,ddnum);
		//cout<<ddnum<<endl;
		/*for(int i=1;i<=n;i++){
			if(m>=a[i].first){
				int res=m-a[i].first-(m-a[i].first)/mx*mx;
				ans=max(ans,(m-a[i].first)/mx*2+1+(res>=a[i].second?1:0));
			}
		}*/	
		ans=max(ans,dans);		
	}
}
void solve3(){
	for(int d=1;d<=n;d++){
		if(m>=d*mx){
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+s[i];
			int dans=(m-d*mx)/mx*2;
			int res=m-(m-d*mx)/mx*mx;
			int num=upper_bound(sum+1,sum+1+n,res)-sum-1;
			dans+=num;
			int dres=res-sum[num];
			//cout<<dans<<" "<<res<<" "<<dres<<" "<<mx<<endl;
			/*for(int i=1;i<=num;i++){
				q[i]=a[i].second;
				cout<<a[i].first<<" "<<a[i].second<<endl;
			}
			sort(q+1,q+1+num);
			for(int i=1;i<=num;i++){
				if(dres>=q[i]) dans++,dres-=q[i];
			}*/
			ans=max(ans,dans);				
		}
	}	
}
bool MB2;
void start(){
	#ifdef GNF
	freopen("1.in","r",stdin);
	//freopen("1.out","w",stdout);
	#endif
}
void end(){
	cerr<<endl;
	cerr<<fixed<<setprecision(3)<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	cerr<<abs(&MB2-&MB1)/1024.0/1024.0<<"MB"<<endl;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	start();
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		if(mx>a[i].first+a[i].second||(mx==a[i].first+a[i].second&&a[imx].first>a[i].first)) mx=a[i].first+a[i].second,imx=i;
		s[i]=a[i].first;
	}
	solve1();solve2();solve3();
	cout<<ans<<endl;
	end();
}

