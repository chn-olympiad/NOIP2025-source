#include<bits/stdc++.h>
using namespace std;
const int inff=1e6;
long long a,n,m;
long long fir[inff],sec[inff];
long long ans[inff],cnt;
long long minn=1e6,mid;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	//钱数m可能小于奇数钱fir[i] 
	for(int i=1;i<=n;i++){
		cin>>fir[i]>>sec[i];
		ans[i]=fir[i]+sec[i];
		if(minn>ans[i]){
			a=fir[i];
		}
		minn=min(ans[i],minn);
//		cout<<maxx<<endl;
	}
	mid=minn/2;
	sort(fir+1,fir+n+1);
	for(int i=1;i<=n;i++){ 
		if(fir[i]<=mid&&fir[i]<=m){//fir比mid小的糖我都要
			cnt++;
			m-=fir[i];
		}
	}
//	cout<<a<<" "<<cnt;
	if(a<=mid){
		cnt--;
		m+=a;
	}
	cnt+=(m/minn)*2;
	m=m%minn;
	if(m>=a){
		cnt++;
		m-=a;
	}
	cout<<cnt;
//	cout<<endl;
//	cout<<cnt<<" "<<m<<endl;
//	cout<<cnt<<endl<<m<<endl;
	
/*	for(int i=1;i<=n;i++){
		if(m>=fir[i]){
//			cnt+=m/fir[i];
//			m=m%fir[i];
			m-=fir[i];
			cnt++;
		}else{
			break;
		}
	}
	*/
//	cout<<endl;
//	cout<<cnt<<endl;
	return 0;
} 
