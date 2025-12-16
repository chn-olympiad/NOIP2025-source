#include<bits/stdc++.h>
using namespace std;
int n;
long long x[100005],y[100005],z[100005],qzh[100005],m,minn=1e9+1,sum,maxn=-1;
struct pd{
	long long fir,zh,se;
}t[100005];
bool cmp(pd a,pd b){
	if(a.zh!=b.zh)return a.zh<b.zh;
	return a.fir<b.fir;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int flag=0;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		t[i].fir=x[i];
		t[i].zh=z[i];
		t[i].se=y[i];
		if(x[i]!=y[i])flag=1;
		minn=min(x[i],minn);
	}
	sort(t+1,t+1+n,cmp);
	sort(z+1,z+1+n);
	sort(x+1,x+1+n);
	if(m<minn)cout<<0;//特判0的情况 
	else if(m==minn)cout<<1;//特判1的情况 
	else if(n==1){
		sum=0;
		sum+=m/z[1]*2;
		if(m%z[1]>=x[1])sum+=1;
		cout<<sum;
	}//特判只有一种糖果的情况 
	else if(flag==0){
		cout<<m/minn;
	}//特判xi均等于yi的情况 
//	for(int i=1;i<=n;i++){
//		cout<<z[i]<<endl;
//	}
//	cout<<endl;
//	for(int i=1;i<=n;i++){
//		cout<<x[i]<<endl;
//	}
//	cout<<endl;
	else{
		for(int i=1;i<=n;i++){
			qzh[i]=x[i]+qzh[i-1];
//			cout<<"qzh:"<<qzh[i]<<endl;
		}
//		for(int i=1;i<=n;i++){
//			cout<<"zh:"<<t[i].zh<<" "<<"fir:"<<t[i].fir<<endl;
//		}
		long long cs=m/t[1].zh*2;//全部用总和最小的情况下的次数 
		long long k=0;
//		cout<<cs<<" ";
		for(int i=cs;i*i>=cs;i--){
			long long ans=cs-k;
			long long ys=m%t[1].zh;
			if(k%2==0)ys+=(k/2)*t[1].zh;
			else ys+=(k/2)*t[1].fir+(k/2+1)*t[1].se;
			int l=1;
			while(qzh[l]<=ys&&l<=n){
				l++;
				ans++;
			}
//			cout<<"ans:"<<ans<<endl;
			k++;
			maxn=max(maxn,ans);
//			cout<<"ys"<<ys<<endl;
			//if(ans<maxn)break;
		}
		cout<<maxn;
	}
	return 0;
} 
