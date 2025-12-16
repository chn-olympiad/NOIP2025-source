#include<bits/stdc++.h>
using namespace std;
int n,m,q,r;
int ha,hb;
int mina=1e4,minb=1e4,num=1000000000,t=0;
int costa,costb,aa,bb,ans;
bool na=0,nb=0;         
int a[100005],b[100005],c[100005];
int chu(int a,int b){
	if(a%b>=b/2){
		return a/b+1;
	}else{
		return a/b;
	}//89/15=5--14
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int g=0;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i]>>b[i];
		if(minb>b[i]) minb=b[i];r=i;
		if(num>(a[i]+b[i])){
			num=a[i]+b[i];
			t=i;
		}
		ha+=a[i];
		hb+=b[i];                     
	}
	for(int i=0;i<n;i++){
		if(a[i]!=b[i]){
			na=0;
			break;
		}else{
			na=1;
		}
	}
	
	if(ha>=hb){
		nb=1;
	}else{
		nb=0;
	}
	if(na){
		cout<<m/mina;
	}
	else if(nb){
		cout<<chu(m,num)*2;
//		cout<<num<<endl;
//		cout<<t;
	}else{
		for(int i=0;i<n;i++){
			if(a[t]>=a[i]&&a[t]-a[i]>b[t]-b[i]&&costa+costb+a[i]<m&&c[i]==0){
				costa+=a[i];
				aa++;
				c[i]=1;
				//cout<<a[i]<<"||"<<i<<" "<<costa<<endl;
			}
			if(b[t]>=b[i]&&a[t]-a[i]<=b[t]-b[i]&&costa+costb+b[i]<m&&c[i]==1){
				costb+=b[i];
				bb++;
				c[i]=0;
				//cout<<b[i]<<"||"<<i<<" "<<costb<<endl;
			}
		}
//			cout<<costa<<"||"<<costb<<"||"<<m-costa-costb<<"||"<<aa+bb<<endl;
			cout<<aa+bb+chu((m-costa-costb),num)*2;
//			cout<<num<<endl;
//			cout<<t;
	}
	return 0;
}
