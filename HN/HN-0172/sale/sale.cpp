#include<bits/stdc++.h>
using namespace std;
int n,m;
const int p=998244353;
struct node{
    int a,num;
};
node e[100005];
bool cmp(node x,node y){
    return x.a>y.a;
}
long long ans=0;
int qpow(int x,int y){
    int anss=1;
    int k=y;
    int mo=x;
    while(k>0){
        bool bl=k%2;
        k/=2;
        if(bl==0){
			
		}
		else{
			anss*=bl*mo;
			anss%=p;
		}
        mo*=mo;
        mo%=p;
    }
    return anss;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    //cout<<qpow(2,3)<<endl;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>e[i].a;
            e[i].num=i;
        }
        sort(e+1,e+1+n,cmp);
		if(m<=n){
			int midans=0;
			for(int j=1;j<=m;j++){
				midans=qpow(2,j);
				int u=n+1;
				for(int i=n;i>=m;i--){
					if(e[i].a*2>e[j].a){
						break;
					}
					u=i;
				}
				if(n+1==u){
					midans=0;
				}
				else{
					midans*=qpow(2,n-u+1);
					midans%=p;
				}
				cout<<midans<<endl;
			}
			ans+=midans;
			ans%=p;
		}
		else{
			for(int i=n;i>=2*n-m+1;i++){
				ans*=i;
				ans%=p;
			}
			for(int i=2;i<=m-n;i++){
				ans*=qpow(i,p-2);
				ans%=p;
			}
		}
		cout<<ans<<endl;
    }
    
}
