#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5114],s[5114],y=0;
int  w[5114],w2[5114];
bool f[5114]={0};
void QWQ(int num,int mm){
	int sum=0,su=0,m2=mm;
	for(int i=0;i<=n;i++)f[i]=0;
	for(int j=n-1;j>=0;j--){
		s[j]=num%2+1;
		num/=2;
	}
	for(int i=0;i<n;i++)w[i]=w2[i]=a[i]/s[i];
	for(int j=0;j<n;j++){
		for(int i=0;i<=j;i++){
			if(w[i]<w[i+1]){
				int nb=w[i];
				w[i]=w[i+1];
				w[i+1]=nb;
				nb=s[i];
				s[i]=s[i+1];
				s[i+1]=nb;
				nb=a[i];
				a[i]=a[i+1];
				a[i+1]=nb;
			}
		}
	}
	for(int i=0;i<n;i++){
		if(f[i]==0&&mm>=s[i]){
			if(w[i]==w[i-1]){
				if(a[i]<a[i+1]){
					sum+=a[i+1];
					mm-=s[i+1];
					f[i+1]=1;
				}
			} else {
				sum+=a[i];
				mm-=s[i];
				f[i]=1;
			}
		}
	}
	int nu=0,nuu=0,m3=m2;
	for(int i=1;i<=m2;i++){
		for(int j=0;j<=n;j++){
			if(m3>=s[i]){
				nu+=a[i];
				m3-=s[i];
			}
			nuu=max(nuu,nu);
		}
	}
	//cout<<nuu<<" "<<sum<<endl;
	if(nuu<=sum)y++;
	//for(int i=0;i<n;i++)cout<<w[i]<<" ";cout<<endl;
	//for(int i=0;i<n;i++)cout<<a[i]<<" ";cout<<endl;
	//for(int i=0;i<n;i++)printf("%d ",s[i]);cout<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int sum=0;y=0;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++)scanf("%d",&a[i]);
		sum=pow(2,n);
		for(int i=0;i<sum;i++)QWQ(i,m);
		cout<<y<<endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
