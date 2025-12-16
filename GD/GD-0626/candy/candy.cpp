#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5+10;
#define ll long long
int x[maxn],y[maxn];
int mnx,mny[maxn],my;
int n;
ll m;
ll sum[maxn],msum = 1e9+10;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %d",&n,&m);
	ll m1 = m;
	for(int i = 0;i<n;i++){
		scanf("%d %d",&x[i],&y[i]);
		sum[i] = x[i]+y[i];  
	}
	for(int i = 0;i<n;i++){
		msum = min(sum[i],msum);
		//cout<<sum[i]<<endl;
		if(msum == sum[i]){
			mnx = x[i];
			my = y[i];
		}
	}
	//cout<<msum<<endl;
	//cout<<mnx<<endl;
	sort(sum,sum+n);
	//cout<<sum[0]<<endl;
	ll cnt = 0,cnt1 = 0;
	int num = 0;
	//sort(x,x+n);
	for(int i = 0;i<n;i++){
		if(x[i]<mnx){
			m-=x[i];
			//cout<<x[i]<<" "<<x[i+1]<<endl;
			//cout<<i<<endl;
			//cout<<mnx<<" "<<my<<endl;
			cnt+=1;
			mny[num] = y[i];
			num+=1;
			//cout<<mny[i]<<endl;
			//cout<<i<<endl;
		}
	}
	//cout<<mnx+my<<endl;
	//cout<<cnt<<endl;
	//cout<<sum[0]<<endl;
	//cout<<m<<endl;
	//cout<<num<<endl;
	sort(mny,mny+num);
	int cnt2 = 0;
	while(m - sum[0]>=0){
		m-=sum[0];
		cnt+=2;
		if(m-sum[0] == 0){
			cnt+=2;
			printf("%lld",cnt);
			return 0;
		}
		if(m - sum[0] == mnx){
			for(int i = 0;i<num;i++){
				if(m - mny[i]>=0&&mny[i]<=mnx){
				//cout<<mny[i]<<endl;
				m-=mny[i];
				cnt+=1;
				cnt2++;
				}
			}
			if(cnt2 == 0) cnt+=1;
			printf("%lld",cnt);
			return 0;
		}
	}
	//cout<<m<<endl;
	if(m-mnx>0){
		cnt+=1;
		//cout<<cnt<<endl;
		for(int i = 0;i<num;i++){
			if(m - mny[i]>=0){
				//cout<<mny[i]<<endl;
				m-=mny[i];
				cnt+=1;
			}
		}
	}
	else{
		for(int i = 0;i<num;i++){
			if(m - mny[i]>=0){
				cnt+=1;
				m-=mny[i];
			}
		}
	}
	printf("%lld",cnt);
}
