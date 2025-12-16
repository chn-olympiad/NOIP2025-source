#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,m,a[5005],a1[5005],ans,cf,mod=998244353;
bool pd(ll x,ll y){
	if(a[x]/a1[x]>a[y]/a1[y]){
		return 1;
	}else if(a[x]/a1[x]==a[y]/a1[y]){
		return a[x]>a[y];
	}return 0;
}
void bl(ll wz){
	if(!wz){
		ll Rx=m,x1=0,x2=0,a2[5005],zhj=0,x3=0;
		for(int i=1;i<=n;i++){
			a2[i]=i;
			if(a1[i]==2){
				zhj++;
			}
		}sort(a2+1,a2+1+n,pd);
		for(int i=1;i<=n;i++){
			if(Rx>=a1[a2[i]]){
				Rx-=a1[a2[i]];
				if(a1[a2[i]]==1){
					swap(x1,x2);
					x2=i;
				}else{
					zhj--;
					x3=i;
				}
			}
		}if(x2&&zhj){
			x3++;
			while(a1[a2[x3]]!=2){
				x3++;
			}if(Rx){
				if(a[a2[x2]]<a[a2[x3]]){
					cf--;
				}
			}else if(x1){
				if(a[a2[x1]]+a[a2[x2]]<a[a2[x3]]){
					cf--;
				}
			}
		}
		return;
	}bl(wz-1);
	a1[wz]=2;
	bl(wz-1);
	a1[wz]=1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;cf=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a1[i]=1;cf*=2;cf%=mod;
		}if(c<=6){
			bl(n);
		}cout<<cf<<endl;
	}
	return 0;
}
