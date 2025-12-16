#include<bits/stdc++.h>
using namespace std;
const int N=10005,mod=998244353;
using pii=pair<long long,long long>;
#define fi first
#define se second
long long a[N];
pii b[N];
long long ksm(long long a,int b){
	long long s=1;
	while(b){
		if(b&1)(s*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return s;
}
void mian(){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i*2-1]={a[i]*2,1};b[i*2]={a[i],2};
		a[i]*=2;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n+n,[](pii x,pii y){
		return x>y;
	});
	long long ans=0,sub=0,lst1=0,cnt2=0,nvis=n,free=0;
	for(int i=1;i<=m;i++){
		if(b[i].se==1)lst1=i,nvis--;
		else cnt2++,free++;
	}
	//ans+=ksm(2,nvis);
	for(int i=m+1;i<=n+n;i++){
		if(b[i].se==1){
			nvis--;
			lst1=i;
			if(free==0){
				break;
			}
			//(ans+=(C(free,i-m)*ksm(2,nvis))%mod)%=mod;
		}else{
			//(ans+=(C(free,i-m)*ksm(2,nvis))%mod)%=mod;
			cnt2++;
			//减去其实不合法的：
			//cout<<i<<"  "<<lst1<<" "<<b[i].fi<<" "<<b[lst1].fi<<endl;
			if(b[lst1].fi!=b[i].fi+b[i].fi){
				int x=b[i].fi+b[i].fi-b[lst1].fi;
				int p=lower_bound(a+1,a+1+n,x)-a-1;
				//cout<<x<<" "<<p<<endl;
				(sub+=ksm(2,p))%=mod;
			}
		}
		//cout<<i<<" "<<sub<<endl;
	}
	cout<<ksm(2,n)-sub<<"\n";
}
long long c[N],so[N],st[N],tt[N];
void mian2(){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	long long ans=0;
	for(int S=0;S<(1<<n);S++){
		vector<int>one,two;
		for(int i=1;i<=n;i++){
			c[i]=1;
			if(S&(1<<(i-1)))c[i]=2,two.emplace_back(i),b[i]={a[i],2};
			else one.emplace_back(i),b[i]={a[i]*2,1};
		}
		sort(one.begin(),one.end(),[](int x,int y){
			return a[x]>a[y];
		});
		sort(two.begin(),two.end(),[](int x,int y){
			return a[x]>a[y];
		});
		so[0]=st[0]=0;
		for(int i=1;i<=one.size();i++)so[i]=so[i-1]+a[one[i-1]];
		for(int i=1;i<=two.size();i++)st[i]=st[i-1]+a[two[i-1]];
		long long mx=0;
		for(int i=max(0,0);i<=min(m,(int)(one.size()));i++){
			//cout<<i<<" "<<(m-i)/2<<" "<<st[(m-i)/2]<<endl;
			mx=max(mx,so[i]+st[(m-i)/2]);
//			cout<<i<<" "<<mx<<endl;
		}
		sort(b+1,b+1+n,[](pii x,pii y){
			return x>y;
		});
		long long mm=0,tm=m;
		for(int i=1;i<=n;i++){
			//cout<<i<<" "<<tm<<endl;
			if(tm>=b[i].se){
				tm-=b[i].se;
				mm+=b[i].fi/(3-b[i].se);
			}
			//cout<<i<<" "<<b[i].fi<<" "<<b[i].se<<" "<<(2-b[i].se)<<" "<<mm<<endl;
		}
		if(mx==mm)ans++;
		//cout<<S<<" "<<mx<<" "<<mm<<endl;
	}
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
//	system("FC SALE2.OUT SALE2.ANS");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	if(c<=5){
		while(t--)mian2();
		return 0;
	} 
	while(t--){
		mian();
	}
    return 0;
}
/*
10:55 不知道正确性 
11:22 不知道正确性 
12:00 输出的比 ans 多，说明有情况没算到 

5 5
483903342 335678433 241951671 241951671 251607302

5 4
246265333 244638229 387883731 1627104 222404964

AFO

zenmezhemenana

NOIP2022???
*/
