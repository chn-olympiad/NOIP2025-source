#include<bits/stdc++.h>
using namespace std;
#define int long long
#define MOD 998244353
int c,t,n,m,a[5005];
int pow(int a,int b){
	int res=1,base=a;
	for(int i=0;(1<<i)<=b;i++){
		if(b>>i&1){
			res=(res*base)%MOD;
		}
		base=base*base%MOD;
	}
}
struct G{
	int a,b;
};
bool cmp(G x,G y){
	if(x.a/x.b==y.a/y.b)return x.a>y.a;
	return x.a/x.b>y.a/y.b;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(false);
	cin>>c>>t;
	if(c==0||c==1||c==2||c==3||c==4||c==5){
		for(int _=0;_<t;_++){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			int cnt=0;
			for(int i=0;i<(2<<n);i++){
				int s=0,ans=0,cur=m;
				G l[15];
				for(int j=1;j<=n;j++){
					l[j].a=a[j];
					l[j].b=i&(2<<(j-1))==0?1:2;
				}
				sort(l+1,l+n+1,cmp);
				for(int j=1;j<=n;j++){
					if(cur>=(i&(2<<(j-1))==0?1:2)){
						cur-=l[j].b;
						s+=l[j].a;
					}
				}
				vector<int> m1,m2;
				for(int j=1;j<=n;j++){
					if(i&(2<<(j-1))==0){
						m1.push_back(a[i]);
					}
					else{
						m2.push_back(a[i]);
					}
				}
				sort(m1.begin(),m1.end());
				sort(m2.begin(),m2.end());
				cur=m;
				int i1=m1.size()-1,i2=m2.size()-1;
				while(!(i1<0&&i2<0)&&cur>0){
					if(cur==1){
						if(i1>=0){
							ans+=m1[i1];
							break;
						}
						else break;
					}
					if(i1==-1){
						cur-=2;
						ans+=m2[i2--];
					}
					else if(i2==-1){
						cur--;
						ans+=m1[i1--];
					}
					else if(i1==0){
						if(m1[i1]>m2[i2]){
							cur--;
							ans+=m1[i1--];
						}
						else{
							cur-=2;
							ans+=m2[i2--];
						}
					}
					else{
						if(m1[i1]+m1[i1-1]>m2[i2]){
							cur-=2;
							ans+=m1[i1--];
							ans+=m1[i1--];
						}
						else{
							cur-=2;
							ans+=m2[i2--];
						}
					}
				}
				cout<<i<<" "<<ans<<" "<<s<<endl;
				if(ans==s){
					cnt++;
				}
			}
			cout<<cnt%MOD<<endl;
		}
	}
	if(c==7||c==8||c==9){
		for(int _=0;_<t;_++){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			
		}
	}
	else if(c==18){
		for(int _=0;_<t;_++){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<pow(2,n)<<endl;
		}
	}
	else{
		for(int _=0;_<t;_++){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			
		}
	}
}
