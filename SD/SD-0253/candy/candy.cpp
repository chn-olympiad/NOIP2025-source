/*#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<string>
/*#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<set>
#include<unordered_map>*

using namespace std;

typedef long long ll;

#define bug cout<<"--------\n";
#define debug(x) cout<<#x<<'='<<x<<'\n';
#define endl '\n'
#define CLOSE ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define file(FILENAME) freopen(FILENAME ".in","r",stdin),freopen(FILENAME ".out","w",stdout);

const ll N = 100005;
const ll inf = 0x3f3f3f3f3f3f3f3f;

ll n,m;
ll x[N],y[N];
ll t[N];
ll bu[N];
ll bu_[N];
ll xx[N],yy[N];
ll cnt[N],ccnt[N];
ll iid[N],sum[N];

bool cmp(ll t1,ll t2){
	if(xx[t1]<xx[t2])
		return 1;
	if(xx[t1]>xx[t2])
		return 0;
	if(yy[t1]<yy[t2])
		return 1;
	return 0;
}

void solve(){
	cin>>n>>m;
	ll ans=0;
	ll min_sum=inf;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		min_sum=min(min_sum,x[i]+y[i]);
//		if(x[i]<266)cout<<x[i]<<' '<<y[i]<<endl;
	}
//	debug(min_sum)
	ll k=0,l=0;
	for(int i=1;i<=n;i++){
		if(x[i]<y[i]){
			xx[++k]=x[i];
			yy[k]=y[i];
			t[k]=k;
			bu_[k]=x[i];
		}
		else bu[++l]=x[i];
	}
	ll id=0;
	sort(bu+1,bu+1+l);
	sort(bu_+1,bu_+1+k);
	sort(t+1,t+1+k,cmp);
	for(int i=1;i<=k;i++){
		sum[i]=xx[t[i]]+sum[i-1];
		cnt[i]=(sum[i]/min_sum)+(sum[i]%min_sum==0?0:1);
		if(cnt[i]==cnt[i-1])ccnt[i]=ccnt[i-1]+1;
		else {
			ccnt[i]=1;
			iid[id++]=i-1;
		}
		cout<<ccnt[i]<<' '<<cnt[i]<<endl;
	}
	iid[id]=k;
//	debug(k)
	ll flag_bu=1;
	for(int i=0;i<=id;i++){
		debug(i)
		ll aans=0;
		ll mm=m-sum[iid[i]];
		aans=iid[i]+(mm/min_sum*2);
		mm%=min_sum;
		debug(aans);
		if(flag_bu){
			for(int j=ccnt[iid[i]]+1;j<=k;j++){
				bu_[j]=xx[t[j]];
			}
			for(int j=1;j<=ccnt[iid[i]];j++){
				bu_[j]=yy[t[j]];
			}
			sort(bu_+1,bu_+1+k);
//			for(int j=1;j<=k;j++){
//				cout<<bu_[j]<<' ';
//			}
//			cout<<endl;
			ll flag_cnt=0;
			ll ll=1,rr=1;
			while(ll<=l&&rr<=k){
//				debug(min(bu[ll],bu_[rr]))
				if(mm-min(bu[ll],bu_[rr])<0)break;
				if(bu[ll]<bu_[rr]) mm-=bu[ll++];
				else mm-=bu_[rr++];
				aans++;
				flag_cnt++;
			}
			while(ll<=l&&mm-bu[ll]>=0){
				mm-=bu[ll++];
				aans++;
				flag_cnt++;
			}
			while(rr<=k&&mm-bu_[rr]>=0){
				mm-=bu_[rr++];
				aans++;
				flag_cnt++;
			}
			if(flag_cnt==0)flag_bu=0;
		}
		debug(aans)
		ans=max(ans,aans);
	}
	cout<<ans;
	/*t[k+1]=k+1;
	xx[k+1]=inf;
	for(int i=1;i<=k+1;i++){
		if(ssum+xx[t[i]]<=min_sum){
			ssum+=xx[t[i]];
			id++;
		}
		else{
			if(id>=2){
				m-=ssum;
				ans+=id;
				for(int j=i-1,u=id;u>0;j--,u--){
					bu[++l]=yy[t[j]];
				}
			}
			else{
				if(i==1)continue;
				bu[++l]=xx[t[i-1]];
			}
			id=1;
			ssum=xx[t[i]];
		debug(m)
		}
	}
	sort(bu+1,bu+l+1);
	for(int i=1;i<=n;i++){
		cout<<i<<':'<<zu[i]<<endl;
	}
	ans+=m/min_sum*2;
	m%=min_sum;
	for(int i=1;i<=l;i++){
		if(m-bu[i]>=0){
			m-=bu[i];
			ans++;
		}
	}
	cout<<ans<<endl; *
}

int main(){
//	file("candy")
	CLOSE
	solve();
    return 0;
}*/

#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<string>
/*#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<set>
#include<unordered_map>*/

using namespace std;

typedef long long ll;

#define bug cout<<"--------\n";
#define debug(x) cout<<#x<<'='<<x<<'\n';
#define endl '\n'
#define CLOSE ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define file(FILENAME) freopen(FILENAME ".in","r",stdin),freopen(FILENAME ".out","w",stdout);

const ll N = 100005;
const ll inf = 0x3f3f3f3f3f3f3f3f;

ll n,m;
ll x[N],y[N];
ll t[N];
ll bu[N];
ll bu_[N];
ll xx[N],yy[N];
ll cnt[N],ccnt[N];
ll iid[N],sum[N];

bool cmp(ll t1,ll t2){
	if(xx[t1]<xx[t2])
		return 1;
	if(xx[t1]>xx[t2])
		return 0;
	if(yy[t1]<yy[t2])
		return 1;
	return 0;
}

void solve(){
	cin>>n>>m;
	ll ans=0;
	ll min_sum=inf;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		min_sum=min(min_sum,x[i]+y[i]);
//		if(x[i]<266)cout<<x[i]<<' '<<y[i]<<endl;
	}
//	debug(min_sum)
	ll k=0,l=0;
	for(int i=1;i<=n;i++){
		if(x[i]>min_sum)continue;
		if(x[i]<y[i]){
			xx[++k]=x[i];
			yy[k]=y[i];
			t[k]=k;
			bu_[k]=x[i];
		}
		else bu[++l]=x[i];
	}
	ll id=0;
	sort(bu+1,bu+1+l);
	sort(bu_+1,bu_+1+k);
	sort(t+1,t+1+k,cmp);
	for(int i=1;i<=k;i++){
		sum[i]=xx[t[i]]+sum[i-1];
		cnt[i]=(sum[i]/min_sum)+(sum[i]%min_sum==0?0:1);
		if(cnt[i]==cnt[i-1])ccnt[i]=ccnt[i-1]+1;
		else {
			ccnt[i]=1;
			iid[id++]=i-1;
		}
//		cout<<ccnt[i]<<' '<<cnt[i]<<endl;
	}
	iid[id]=k;
//	debug(k)
	ll flag_bu=1;
	for(int i=0;i<=k;i++){
//		debug(i)
		ll aans=0;
		ll mm=m-sum[i];
		aans=i+(mm/min_sum*2);
		mm%=min_sum;
//		debug(aans);
		if(flag_bu){
			for(int j=i+1;j<=k;j++){
				bu_[j]=xx[t[j]];
			}
			for(int j=1;j<=i;j++){
				bu_[j]=yy[t[j]];
			}
			sort(bu_+1,bu_+1+k);
//			for(int j=1;j<=k;j++){
//				cout<<bu_[j]<<' ';
//			}
//			cout<<endl;
			ll flag_cnt=0;
			ll ll=1,rr=1;
			while(ll<=l&&rr<=k){
//				debug(min(bu[ll],bu_[rr]))
				if(mm-min(bu[ll],bu_[rr])<0)break;
				if(bu[ll]<bu_[rr]) mm-=bu[ll++];
				else mm-=bu_[rr++];
				aans++;
				flag_cnt++;
			}
			while(ll<=l&&mm-bu[ll]>=0){
				mm-=bu[ll++];
				aans++;
				flag_cnt++;
			}
			while(rr<=k&&mm-bu_[rr]>=0){
				mm-=bu_[rr++];
				aans++;
				flag_cnt++;
			}
			if(flag_cnt==0)flag_bu=0;
		}
//		debug(aans)
		ans=max(ans,aans);
	}
	cout<<ans;
	/*t[k+1]=k+1;
	xx[k+1]=inf;
	for(int i=1;i<=k+1;i++){
		if(ssum+xx[t[i]]<=min_sum){
			ssum+=xx[t[i]];
			id++;
		}
		else{
			if(id>=2){
				m-=ssum;
				ans+=id;
				for(int j=i-1,u=id;u>0;j--,u--){
					bu[++l]=yy[t[j]];
				}
			}
			else{
				if(i==1)continue;
				bu[++l]=xx[t[i-1]];
			}
			id=1;
			ssum=xx[t[i]];
		debug(m)
		}
	}
	sort(bu+1,bu+l+1);
	for(int i=1;i<=n;i++){
		cout<<i<<':'<<zu[i]<<endl;
	}
	ans+=m/min_sum*2;
	m%=min_sum;
	for(int i=1;i<=l;i++){
		if(m-bu[i]>=0){
			m-=bu[i];
			ans++;
		}
	}
	cout<<ans<<endl; */
}

int main(){
	file("candy")
	CLOSE
	solve();
    return 0;
}

