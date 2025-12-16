#include<bits/stdc++.h>
#define MD (ll)998244353
using namespace std;
typedef long long ll;
ll ksm(ll aa,ll bb){
	ll ret=1;
	while(bb){
		if(bb&1){
			ret*=aa;
			ret%=MD;
		}
		aa*=aa;
		aa%=MD;
		bb>>=1;
	}
	return ret;
}
ll jc[5555],fjc[5555];
ll C(ll big,ll small){
	return jc[big]*fjc[big-small]%MD*fjc[small]%MD;
}
bool cmpp(ll aa,ll bb){
	return aa>bb;
}

struct P{
	ll val;
	ll cst;
};
bool cmppp(P aa,P bb){
	if(aa.val==bb.val)return aa.cst>bb.cst;
	else return aa.val>bb.val;
}
vector<P> vec;
int c,t;
ll n,m;
ll a[5555],aa[5555],ans;
ll ff,bb,mm;
bool check(ll st){
	vec.clear();
	for(int i=1;i<=n;++i){
		if(st&(1<<(i-1)))vec.push_back((P){a[i],(ll)2});
		else vec.push_back((P){aa[i],(ll)1});
	}
//	for(int i=0;i<vec.size();++i)printf("vec %d %d\n",vec[i].val,vec[i].cst);
	sort(vec.begin(),vec.end(),cmppp);
	ll mon=m,cnt=0;
	while(mon>=vec[cnt].cst&&cnt<n){
//		printf("ck[%d] buy%d\n",st,cnt);
		mon-=vec[cnt].cst;
		++cnt;
	}
//	cout<<"mon="<<mon<<"\n";
//	cout<<"cnt="<<cnt<<"\n";
	if(mon==0||cnt==n)return 0;
	for(int i=cnt;i<n;++i){
		for(int j=0;j<=cnt;++j){
//			printf("PP %d %d\n",vec[i].val*vec[i].cst,vec[j].val*vec[j].cst);
			if(vec[i].val*vec[i].cst>vec[j].val*vec[j].cst)return 1;
		}
		
	}
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	jc[1]=jc[0]=1;
	fjc[1]=fjc[0]=1;
	for(ll i=2;i<=5005;++i){
		jc[i]=jc[i-1]*i%MD;
		fjc[i]=ksm(jc[i],MD-2);
	}
	while(t--){
		ans=0;
		cin>>n>>m;
		for(ll i=1;i<=n;++i){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmpp);
		for(ll i=1;i<=n;++i){
//			printf("a[%lld]=%lld\n",i,a[i]);
			aa[i]=(a[i]<<1);
		}
		if((c>=10&&c<=12)||(c==19||c==20)){
			for(ll i=0;i<=n;++i){//i=cnt2
//			printf("test[%lld]::",i);
				if((m-n-i)>=0||((m-(n-i))&1)==0){
//					printf("ALL\n");
					ans+=C(n,i);
					ans%=MD;
				}
				else {
					ll cnt=n-i;
					ll mv=a[cnt];
					while(a[cnt+1]>=mv&&cnt<n)++cnt;
//					printf("cnt=%lld ans+%lld-%lld\n",cnt,C(n,i),C(cnt,n-i));
					ans+=C(n,i);
					ans-=C(cnt,n-i);
					while(ans<0)ans+=MD;
					ans%=MD;
				}
			}
		}
		else{
			ll final=(1<<n)-1;
			for(int i=0;i<=final;++i){
//				printf("ck[%lld]=%d\n",i,check(i));
				if(!check(i)){
					ans=(ans+1)%MD;
				}
			}
		}
		cout<<ans<<"\n";
	}
}
