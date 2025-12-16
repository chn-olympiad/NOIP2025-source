#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,t,n,m,a[100005],jx[100005],ny[100005],op=0,l,r,md,mid,md2,op2=0,b2,b1,zs,dl;
long long pow2(long long a1,long long b1){
	if(b1==-1){
		return 0;
	}
	long long c1=1;
	while(b1!=0){
		if(b1%2==1){
			c1=c1*a1%mod;
		}
		a1=a1*a1%mod;
		b1/=2;
	}
	return c1;
}
struct one{
	long long a,b;
}h[100005];
bool cmp(one a1,one b1){
	return a1.a*b1.b>b1.a*a1.b;
}
void abc(long long a1){
	if(a1==n+1){
		sort(h+1,h+n+1,cmp);
		long long kw=m,cc1=0,cc2=0,cc3=0,ff=0;
		for(int i=1;i<=n;i++){
			if(h[i].b==1&&kw==2&&cc1==0){
				cc1=h[i].a;
			}
			if(h[i].b==1&&kw==1&&cc2==0){
				cc2=h[i].a;
			}		
			if(h[i].b==2&&kw==1&&cc3==0){
				cc3=h[i].a;
			}	
			if(kw>=h[i].b){
				kw-=h[i].b;
			}
		}
		if(cc1+cc2>=cc3){
			op++;
		}
	}
	else{
		h[a1].a=a[a1];
		h[a1].b=1;
		abc(a1+1);
		h[a1].b=2;
		abc(a1+1);
	}
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	jx[0]=1;
	ny[0]=pow2(jx[0],mod-2);
	for(int i=1;i<=100000;i++){
		jx[i]=jx[i-1]*i%mod;
		ny[i]=pow2(jx[i],mod-2);
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}	
		sort(a+1,a+n+1);
		op=0;
		//abc(1);
		//cout<<"d"<<op<<endl;
		op=pow2(2,n);
		for(int i=1;i<=n;i++){
			l=1;
			r=n;
			md=n+1;
			while(l<=r){
				mid=(l+r)/2;
				if(a[mid]>=a[i]*2){
					md=min(md,mid);
					r=mid-1;
				}
				else{
					l=mid+1;
				}
			}
			b2=n-md+1;
			l=1;
			r=n;
			md2=n+1;
			while(l<=r){
				mid=(l+r)/2;
				if(a[mid]>=a[i]){
					md2=min(md2,mid);
					r=mid-1;
				}
				else{
					l=mid+1;
				}
			}
			md2=i+1;
			b1=n-md2+1;
			b1=b2-b1;
			for(int j=md2;j<=md-1;j++){
				//cout<<"o"<<i<<" "<<j<<endl;
				if(b2+(md-1-j)*1<=m-2&&b2*2+(md-1-j)*1+j-md2>=m-2&&a[i]<=a[j]-1){
					//cout<<"qwq"<<endl;
					zs=m-2-(md-1-j)*1;
					op2=jx[b2+j-md2]*ny[zs-b2]%mod*ny[b2*2+j-md2-zs]%mod;
					//cout<<op2<<" "<<i<<" "<<j<<endl;
					l=1;
					r=i-1;
					dl=0;
					while(l<=r){
						mid=(l+r)/2;
						if(a[mid]+a[i]<=a[j]-1){
							dl=max(dl,mid);
							l=mid+1;
						}
						else{
							r=mid-1;
						}
					}
					//cout<<dl<<endl;
					op2=op2*pow2(2,dl-1)%mod;
					op=(op-op2+mod)%mod;
				}	
				if(b2+(md-1-j)*1<=m-2&&b2*2+(j-md2)+(md-1-j)*1+j-md2>=m-2&&a[i]<=a[j]-1){
					zs=m-2-(md-1-j);
					//cout<<b2<<" "<<j-md2<<" "<<zs<<endl;
					op2=jx[b2+(j-md2)]*ny[zs-(b2)]%mod*ny[(b2)*2-zs+(j-md2)]%mod;
					op=(op-op2+mod)%mod;
				}
			}
		}
		cout<<op<<endl;
	}
	return 0;
}
 
