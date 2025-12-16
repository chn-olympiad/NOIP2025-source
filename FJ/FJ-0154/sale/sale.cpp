#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,T,n,m,a[5105],ans,pi,lans,al,op1,op2,aim,qz,op3;
long long jc[5105],ny[5105],lss;
long long ksm(long long x,long long pp){
	lss=1;
	while(pp>=1){
		if(pp%2==1){
			lss=(lss*x)%mod;
			pp--;
		}
		x=(x*x)%mod;
		pp/=2;
	}
	return lss;
}
long long lls;
int cmp(long long A,long long B){
	return A>B;
}
long long C(long long AA,long long BB){
	if(AA>BB) return 0;
	lls=jc[BB]%mod;	
	lls=(lls*ny[BB-AA])%mod;
	lls=(lls*ny[AA])%mod;

	return lls%mod;
}
int main(){
	jc[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=(jc[i-1]*i)%mod;
	//	ny[i]=ksm(jc[i],mod-2);
	}
	ny[5000]=ksm(jc[5000],mod-2);
	for(int i=5000-1;i>=0;i--){
		ny[i]=(ny[i+1]*(i+1))%mod;
	}
//	cout<<ny[5]<<" "<<jc[2]<<endl;
//	cout<<C(2,5)<<endl;
	cin>>c>>T;
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		lans=1;
		for(int i=1;i<=n;i++){
			lans=(lans*2)%mod;
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1,cmp);
		al=0;
		for(int i=1;i<=n;i++){
			pi=a[i];
			al=0;
			for(int j=1;j<i;j++){
				if(a[j]<a[i]*2){
					al++;
				}
			}
			cout<<i<<": "<<al<<endl;
			if(al>=1){
				aim=m-2;
				for(int j=1;j<=al;j++){
					qz=C(j,al)%mod;
					aim=m-2-(al-j);
					op1=i-1-al;
					op2=aim-op1;
					cout<<j<<": "<<qz<<" "<<aim<<" "<<op1<<" "<<op2<<endl;
					if(aim>=op1&&aim<=op1*2){
						qz=(qz*C(aim-op1,op1))%mod;
						cout<<qz<<endl;
						ans=(ans+qz)%mod;
					}
				}
//				aim=m-2;
//				op1=aim-(i-1);
//				op2=i-1-al;
//				if(op2>=op1) {
//					qz=(qz*C(op1,op2))%mod;
//					op3=
//				}
			}
		}
		ans=(((lans-ans+mod)%mod)+mod)%mod;
		printf("%lld\n",ans);
	}
	return 0;
} 
