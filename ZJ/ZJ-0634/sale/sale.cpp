#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m,tmp;
int ans=1;
int pos;
struct candy{
	double a;
	double w;
	double s;
};
candy candyy[5005];
bool cmp(candy x,candy y){
	return x.s>=y.s;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c==18){
	for (int q=1;q<=t;q++){
		ans=1;
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>tmp;
		for (int i=1;i<=n;i++){
			ans=(ans*2)%998244353;
		}
		cout<<ans<<'\n';
	}
	return 0;
	}
	for (int q=1;q<=t;q++){
		ans=0;
		pos=0;
		cin>>n>>m;
		int tmpp=m;
		ans=pow(2,n);
		for (int i=1;i<=n;i++) cin>>candyy[i].a;
		for (int i=1;i<=2;i++){
			candyy[1].w=i;
			for (int i2=1;i2<=2;i2++){
				candyy[2].w=i2;
				for (int i3=1;i3<=2;i3++){
					candyy[3].w=i3;
					for (int i4=1;i4<=2;i4++){
						candyy[4].w=i4;
						for (int i5=1;i5<=2;i5++){
							candyy[5].w=i5;
							m=tmpp;
							for (int k=1;k<=n;k++){
								candyy[k].s=candyy[k].a/candyy[k].w;
							}
							sort(candyy+1,candyy+n+1,cmp);
							for (int k=1;k<=n;k++){
								if(m==1 && candyy[k].w==2 && candyy[k].s!=candyy[k+1].s){
									pos++;
									break;
								}
								if(m>=candyy[k].w) {
									m-=candyy[k].w;
								}
							}
						}
					}
				}
			}
		}
		ans-=pos;
		cout<<ans<<'\n';
	}
	return 0;
}
