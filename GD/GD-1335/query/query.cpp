#include<bits/stdc++.h>
using namespace std;
struct gj{
	int fh=1;
	long long num[70];
}k2[50005];
long long k[50005];
int a[50005];
int qzh[50005];
bool ans[69];
short ans2[30];
short mi2[30];
long long mod;
void z_two(long long n,int i){
	int j=0;
	while(n){
		k2[i].num[j++]=n%2;
		n/=2;
	}
	return;
}
void ci(int n){
	int jw=0;
	for(int i=1;i<=n;i++){
		jw=0;
		for(int j=0;j<=63;j++){
			k2[i].num[j]*=i;
			k2[i].num[j]+=jw;
			jw=k2[i].num[j]/2;
			k2[i].num[j]%=2;
		}
	}
	for(int i=1;i<=n;i++){
		if(k2[i].fh==-1){
			int n1=0,n2=0;
			for(int j=0;j<=63;j++){
				n1=n2;
				n2=0;
				if(n1-k2[i].num[j]<=0){
					n1+=2;
					n2--;
				}
				k2[i].num[j]=n1-k2[i].num[j];
			}
		}
//		for(int j=0;j<=63;j++){
//			cout<<k2[i].num[j];
//		}
//		cout<<endl;
	}
	return;
}
void yh(int n){
	int x=0;
	for(int i=0;i<=63;i++){
		x=0;
		for(int j=1;j<=n;j++){
			if(k2[j].num[i]==1){
				x++;
			}
		}
		ans[i]=(x%2);
	}
	return;
}
void z_ten(){
	int jw;
	bool xx=0;
	mi2[0]=1;
	for(int i=0;i<=63;i++){
		if(ans[i]==1){
			jw=0;
			for(int j=0;j<30;j++){
				ans2[j]+=mi2[j]+jw;
				ans2[j]+=jw;
				jw=ans2[j]/10;
				ans2[j]%=10;
			}
		}
		jw=0;
		for(int j=0;j<30;j++){
			mi2[j]*=2;
			mi2[j]+=jw;
			jw=mi2[j]/10;
			mi2[j]%=10;
		}
		xx=0;
//		for(int j=30;j>=0;j--){
//			if(xx or mi2[j]!=0){
//				cout<<mi2[j];
//				xx=1;
//			}
//		}
//		cout<<endl;
	}
	for(int i=30;i>=0;i--){
		if(xx or ans2[i]!=0){
			cout<<ans2[i];
			xx=1;
		}
	}
	cout<<endl;
	return;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	int Q;
	long long now;
	int L,R;
	cin>>Q;
	for(int q=0;q<Q;q++){
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			k[i]=-1e18;
		}
		for(int i=1;i<=n;i++){
			for(int j=L;j<=R and i+j-1<=n;j++){
				now=qzh[i+j-1]-qzh[i-1];
				for(int h=i;h<=i+j-1;h++){
					k[h]=max(k[h],now);
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(k[i]<0){
				k2[i].fh=-1;
				k[i]=0-k[i];
			}
			else{
				k2[i].fh=1;
			}
			for(int j=0;j<70;j++){
				k2[i].num[j]=0;
			}
			z_two(k[i],i);
		}
		for(int i=0;i<70;i++){
			ans[i]=0;
		}
		for(int i=0;i<30;i++){
			ans2[i]=0;
			mi2[i]=0;
		}
		ci(n);
		yh(n);
		z_ten();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
