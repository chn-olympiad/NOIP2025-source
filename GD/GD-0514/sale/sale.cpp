#include<bits/stdc++.h>
using namespace std;
long long x=998244353,a,b,c,d,e[5005],f[5005],g,h,m[5005][5005],n[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	f[1]=1;
	n[0]=1;
	n[1]=2;
	for(int i=2;i<=5000;i++){
		f[i]=-(x/i)*f[x%i];
		f[i]%=x;
		f[i]=(f[i]+x)%x;
		n[i]=n[i-1]*2%x;
	}
	for(int i=1;i<=5000;i++){
		m[i][0]=1;
	}
	for(int i=1;i<=5000;i++){
		for(int j=1;j<=i;j++){
			m[i][j]=m[i-1][j]+m[i-1][j-1];
		}
	}
	scanf("%lld %lld",&a,&b);
	for(int i=1;i<=b;i++){
		scanf("%lld %lld",&c,&d);
		g=1;
		for(int j=1;j<=c;j++){
			scanf("%lld",&e[j]);
			g*=2;
			g%=x;
		}
		sort(e+1,e+c+1);
		for(int j=1;j<=c;j++){
			for(int k=j+1;k<=c;k++){
				h=1;
				h*=n[j-1];
				h%=x;
				int l1=0,l2=0,l3=0;
				l1=c-(lower_bound(e+1,e+c+1,2*e[k])-e-1);
				l2=c-k-l1;
				l3=lower_bound(e+1,e+c+1,2*e[k])-upper_bound(e+1,e+c+1,e[j]+e[k]);
				l2-=l3;
				if(d-2<l1||2*l1+l2+l3<d-2){
					continue;
				}
				int l=0;
				l=m[2*l1+l2+l3][d-2];
				if(d-2>=l3){
					l-=m[2*l1+l2][d-2-l3];
				}
				h*=l;
				h%=x;
				g-=h;
				g=(g+x)%x;
			}
		}
		for(int j=1;j<=c;j++){
			h=1;
			h%=x;
			int l1=0,l2=0,l3=0;
			l1=c-(lower_bound(e+1,e+c+1,2*e[j])-e-1);
			l2=c-j-l1;
			l3=lower_bound(e+1,e+c+1,2*e[j])-upper_bound(e+1,e+c+1,e[j]);
			l2-=l3;
			if(d-2<l1||2*l1+l2+l3<d-2){
				continue;
			}
			int l=0;
			l=m[2*l1+l2+l3][d-2];
			if(d-2>=l3){
				l-=m[2*l1+l2][d-2-l3];
			}
			h*=l;
			h%=x;
			g-=h;
			g=(g+x)%x;
		}
		printf("%lld\n",g);
	}
	return 0;
}
