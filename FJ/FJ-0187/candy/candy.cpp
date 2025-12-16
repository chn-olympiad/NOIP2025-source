#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN=1e5+5;
int n,m,sum[MAXN],ans;

struct candy{
	int _fir,_sec,both;
}num[MAXN];

bool cmp(candy a,candy b){return a.both<b.both;}
bool cmp2(candy a,candy b){return a._fir<b._fir;}

vector<int> inter_;

bool check(int id,int mm){
	return mm>=sum[id];
}

int bin_se(int mm){
	int lt=0,rt=n;
	
	while(1){
		if(abs(rt-lt)<=1){
			if(check(rt,mm))	return rt;
			else return lt;
		}
		
		int mid=(rt+lt)>>1;
		
		if(check(mid,mm))	lt=mid;
		else	rt=mid;
	}
}

signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	
	for(int i=1;i<=n;i++)
		cin>>num[i]._fir>>num[i]._sec,num[i].both=num[i]._fir+num[i]._sec;
	
	sort(num+1,num+n+1,cmp);
	
	int low_=num[1].both,use_num=m/low_;
	
	for(int can_use=max(low_*(use_num-n),(int)0);can_use<=m;can_use+=low_)
		inter_.emplace_back(can_use/low_);
	
	sort(num+1,num+n+1,cmp2);
	
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+num[i]._fir;
		
	for(int i:inter_){
		int now_num=i*2,now_m=m-i*low_;
		
		now_num+=bin_se(now_m);
		
		ans=max(now_num,ans);
		
	}
	
	cout<<ans<<"\n";
	
	return 0;
}
