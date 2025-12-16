#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
const int N=1e6+10;
const int M=1e3+10;
long long xxxx[N];
long long yyyy[N];
long long n,m;
bool cmp(long long A,long long B){
	return A<B;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	long long minn=0x7ffffff;
	double xjb;
	bool chuer=false;
	long long ii=0;
	for(long long i=1;i<=n;i++){
		cin>>xxxx[i]>>yyyy[i];
		if(xxxx[i]+yyyy[i]<minn||(xxxx[i]+yyyy[i]==minn&&xxxx[ii]>xxxx[i])){
			minn=min(minn,xxxx[i]+yyyy[i]);
			ii=i;
		}
	}
	sort(xxxx+1,xxxx+1+n,cmp);
	xjb=minn/2.0;
	long long ans=0;
	long long num=0;
	long long iii=0;
	bool Use=false;
	for(long long i=1;i<=n;i++){
		//cout<<ans<<' '<<num<<endl;
		if(xxxx[i]<=xjb&&num+xxxx[i]<=m){
			num+=xxxx[i];
			ans++;
			if(xxxx[i]==xjb) iii=i;
			if(ii==i){
				Use=true;
			}
		}else break;
	}
	//cout<<ans<<'%'<<num<<endl;
	/*if(Use&&yyyy[ii]+num<=m){
		ans++;
		num+=yyyy[ii];
	}*/
	//cout<<ans<<'&'<<num<<endl;
	/////////////////////////////////////////////////////////////////////
	/*while(num+minn<=m){//cout<<ans<<' '<<num<<endl;
		ans+=2;
		num+=minn;
		//cout<<ans<<' '<<num<<endl;
	}//cout<<ans<<' '<<num<<endl;*/
	int Much=(m-num)/minn;
	ans+=2*Much;
	num+=Much*minn;
	//cout<<ans<<' '<<num<<endl;
		
	while(xxxx[iii]==xjb&&iii>0){
		if(num+xjb<=m){
			ans++;
			num+=xjb;
		}else{
			break;
		}
		iii--;
	}
	if(xxxx[ii]+num<=m){
		ans++;
	}
	cout<<ans;
	return 0;
}
