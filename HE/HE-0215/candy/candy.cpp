#include<bits/stdc++.h>
using namespace std;
long long m,n,ans;
struct lok{
	long long x;
	long long y;
	long long minn;//中间值 
};
struct lob{
	long long x;
	long long cand;
	int z=0;//1为1，2为2，3为3 
};
bool bml(lob x,lob y){
	return x.x < y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cin>>n>>m;
	bool used[n];
	lok candy[n];
	lob candyhe[3*n];
	long long log=0; 
	for(int i=0;i<n;i++){
		cin>>candy[i].x;
		
		candyhe[log].x=2*candy[i].x;
		candyhe[log].cand=i;
		candyhe[log].z=1;
		log++;
		
		cin>>candy[i].y;
		

		candy[i].minn=candy[i].x+candy[i].y;
		
		candyhe[log].x=candy[i].minn;
		candyhe[log].cand=i;
		candyhe[log].z=3;
		log++;
	}
	sort(candyhe,candyhe+2*n,bml);
	for(int i=0;i<2*n;i++){
		if(m==0){
			break;
		}
		if(used[candyhe[i].cand]=true){
			if(candyhe[i].z!=3){
				if(m-candyhe[i].x/2>=0){
					m-=(candyhe[i].x/2);
					ans++;
				}
				
			}
			else{
				while(m-candyhe[i].x>=0){
					m-=candyhe[i].x;
					ans+=2; 
				}
			}
		}
	}
	cout<<ans<<endl;
}
