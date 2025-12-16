#include<bits/stdc++.h>
using namespace std;
int n,m,c,t,dn[11451];
long long dt=998244353,a[11451],po[5414],ap[5414];
int serh(int snum,int st,int ed){
	if(st==ed) return st;
	//cout<<1<<endl;
	//if((st+ed)%2==0){
	if(dn[(st+ed)/2]>=snum) return serh(snum,(st+ed)/2+1,ed);
	else return serh(snum,st,(st+ed)/2);
    
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
	cin>>n>>m;
	long long ans=0,ct=1;
	po[0]=1;
	for(int i=1;i<=5000;i++){
		po[i]=po[i-1]*2;
		po[i]=po[i]%dt;
	}
	ap[0]=1;
	for(int i=1;i<=5000;i++){
		ap[i]=ap[i-1]*i;
		ap[i]=ap[i]%dt;
	}
	ct=po[n];
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[n+i]=a[i]*2;
		a[i]=a[i]*10+1;
		a[n+i]=a[n+i]*10+2;
	}
	sort(a+1,a+2*n+1);
	int dnp=0,sn=0,dna=0,curn=0,flag=0;
	long long anc=1;
	for(int i=2*n;i>=1;i--){
		if(a[i]%10==2){
			dna++;
			dn[dna]=a[i]/10;
		}
	}
	for(int i=2*n;i>=1;i--){
		if(a[i]%10==2){
			curn=a[i]/10;
			sn++;
			dna--;
		}
		if(a[i]%10==1){
		    sn--;
		    sn--;
			anc=1;
			flag=0;
			if((m-2-dnp)>=0){
			for(long long cl=m-2-dnp+1;cl<=sn+dnp;cl++){
				anc*=cl;
				//anc=anc%dt;
			}
			for(long long cl=1;cl<=m-2-dnp;cl++){
				anc/=cl;
			}
			flag++;
		    }
		sn++;//prev
			//if(anc==0)anc=1;
			if(dna>0){
		    int p=n-dna;
			while(dn[p]>=(a[i]/10)*2-curn){
				p++;
			}
			anc=anc*(po[n-p+2]-1);
			anc=anc%dt;
		    }
		    dnp++;
		}
		//cout<<anc<<endl;
		if(flag==1)ans=(ans+anc)%dt;
	}
	//cout<<ans<<endl;
	cout<<(ct+dt-ans)%dt<<endl;
    }
    
}
