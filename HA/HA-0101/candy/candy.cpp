#include<bits/stdc++.h>
using namespace std;
long long n,m,x[110000],y[110000],lo,lonum,c[110000],minn,ans,te,ti,sum,num1,num2,lnum1,lnum2;
bool flg;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		c[i]=x[i]+y[i];
		if((c[i]<c[minn])||(i==1)||(c[i]==c[minn]&&y[i]>y[minn])) minn=i;
	}
	lo=m/c[minn];
	ans+=(m/c[minn])*2;
	m=m%c[minn];
//	cout<<"minn&ans "<<minn<<" "<<ans<<endl;
//	cout<<"min xy "<<x[minn]<<" "<<y[minn]<<endl;
	te=x[minn];
//	x[minn]=-1;
	sort(x+1,x+n+1);
	for(ti=1;ti<=n;ti++){
		if(m-x[ti]>=0){
//		cout<<"m+ "<<x[ti]<<endl;
			m-=x[ti];ans++;
		}
		else break;
	}
//	cout<<m<<" "<<x[ti]<<endl;
	for(;ti<=n;){
		lonum++;
		if(lonum>lo) break;
		lnum2=num2;num1=0;num2=0;//lnum1=num1;sum=0;
		m+=y[minn];
		while(ti<=n&&sum<=m){
			if(sum+x[ti]<=m) {
//			cout<<"y+ "<<x[ti]<<endl;
			num1++;sum+=x[ti];
			}
			else break;
			ti++;
		}
		m+=te;
		while(ti<=n&&sum<=m){
			if(sum+x[ti]<=m){
//			cout<<"x+ "<<x[ti]<<endl;
			num2++;sum+=x[ti];
			}
			else break;
			ti++;
		}
		if(num1+num2>=2){
			ans+=num1+num2-2;flg=1;
		}
		else break;
	}
//	cout<<ans<<endl;
//	cout<<sum<<" "<<m<<" "<<x[ti+1]<<endl;
//	cout<<lnum2<<" "<<flg<<endl;
	if(lnum2<1&&flg) ans++;
	cout<<ans;
	return 0;
}
