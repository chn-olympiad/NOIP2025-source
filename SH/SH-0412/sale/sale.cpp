#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,w[5010],p2[5010]={1},mod=998244353,com[5010][5010];
pair<double,int> ca[12];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=5000;i++)
		p2[i]=p2[i-1]*2%mod;
	com[0][0]=1;
	for(int i=1;i<=5000;i++){
		com[i][0]=1;
		for(int j=1;j<i;j++)
			com[i][j]=(com[i-1][j-1]+com[i-1][j])%mod;
	}
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++)
			scanf("%lld",&w[i]);
		if(c>=16&&c<=18)
			cout<<p2[n]<<endl;
		if(c==19||c==20){
			if(m%2){
				int ans=p2[n];
				for(int i=0;i<max(m,n);i+=2)
					(ans-=com[n][i]-1)%=mod;
				cout<<(ans+mod)%mod<<endl;
			}
			else{
				int ans=p2[n];
				for(int i=1;i<max(m,n);i+=2)
					(ans-=com[n][i]-1)%=mod;
				cout<<(ans+mod)%mod<<endl;
			}
		}
		if(n<=10){
			int ans=0;
			n++;
			for(int i=0;i<(1<<n-1);i++){
				for(int j=0;j<n;j++)
					if(i&(1<<j))
						ca[j]=make_pair(w[j]/2.0,2);
					else
						ca[j]=make_pair(w[j],1);
				sort(ca,ca+n,greater<pair<double,int> >());	
				int cur=m;
//				if(i==5)
//				for(int j=0;j<n;j++)
//					cout<<ca[j].first<<" ";
				for(int j=0,f=0x3f3f3f3f,l1=-1;j<n;j++){
//					if(i==5)
//						cout<<cur<<"!";
//					cout<<ca[j].first<<endl;
					if(cur>=ca[j].second){
						if(f==0x3f3f3f3f)
							cur-=ca[j].second;
						else{
							if(f<=ca[j].first){
								ans++;
//								cout<<i<<" ";
								break;
							}
							else
								break;
						}
						if(ca[j].second==1)
							l1=ca[j].first;
					}
					else{
						if(cur==0){
							ans++;
//								cout<<i<<" ";
							break;
						}
						else if(f==0x3f3f3f3f){
							if(l1==-1){
								ans++;
//								cout<<i<<" ";
								break;
							}
							f=ca[j].first*2-l1;
						}
					}
					if(j==n-1){
								ans++;
//								cout<<i<<" ";
					}
				}	
			}
			cout<<ans<<endl;
		}
	}
}
