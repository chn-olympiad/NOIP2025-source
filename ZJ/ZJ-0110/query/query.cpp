#include<bits/stdc++.h>
using namespace std;
int a[50044];
long long s[50044];
long long d[50044],d1[50044];
int main(){
	freopen("query4.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int z;
	cin>>z;
	for(int i=1;i<=z;i++){
		cin>>a[i];
	}
	int x,c,v;
	cin>>x;
	if(z<=1e4){
		for(int i=1;i<=x;i++){
			memset(s,-0x3f,sizeof s);
			cin>>c>>v;
			for(int j=1;j<=z-c+1;j++){
				long long res=0;
				for(int k=1;k<=v;k++){
					if(j+k-1>z)break;
					res+=a[j+k-1];
					if(k>=c){
						d[j+k-1]=res;
					}
				}
				int pd=0;
				for(int k=v;k>=c;k--){
					if(j+k-1>z)continue;
					if(pd)d[j+k-1]=max(d[j+k-1],d[j+k]);
					pd=1;
				}
				for(int k=1;k<=v;k++){
					if(j+k-1>z)break;
					s[j+k-1]=max(s[j+k-1],d[max(j+k-1,j+c-1)]);
				}
			}
			unsigned long long ans=0,anss=0;
			for(int j=1;j<=z;j++){
				anss=j*s[j];
				ans^=anss;
			}
			cout<<ans<<"\n";
		}
	}
	else{
		for(int j=1;j<=z;j++){
			d1[j]=d1[j-1]+a[j];
		}
		for(int i=1;i<=x;i++){
			memset(s,-0x3f,sizeof s);
			cin>>c>>v;
			if(c==v){
				priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> p;
				for(int j=1;j<=z;j++){
					if(j+c-1<=z){
						long long res=d1[j+c-1]-d1[j-1];
						p.push({res,j+c-1});
					}
					while(p.size()&&p.top().second<j)p.pop();
					s[j]=p.top().first;
				}
			}
			unsigned long long ans=0,anss=0;
			for(int j=1;j<=z;j++){
				anss=j*s[j];
				ans^=anss;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}