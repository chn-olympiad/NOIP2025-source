#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;

struct node{
	int x,y;
}all[N];

int n,m;
int ans=1e18;
int remain1,remain2,cnt1;
int shyu=0;
int vis=1,visy;
bool flag=false;

bool cmp(node x,node y){
	return x.x<y.x;
}

void solve(){
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>all[i].x>>all[i].y;
		if (ans>all[i].x+all[i].y){
			ans=all[i].x+all[i].y;
			visy=i;
		}
	}
	sort(all+1,all+n+1,cmp);
	cnt1=m/ans;
	remain1=cnt1*2;
	int fff=0;
	int ansf=ans;
	for (int i=1;i<=n;i++){
		if (i==visy){
			flag=true;
		}
		if (ans>all[i].x){
			fff++;
			ans-=all[i].x;
		}
		else{
			shyu+=ans;
			if(fff<=2){
				shyu-=ans;
				shyu+=m%ansf;
				for (int j=vis;j<=n;j++){
					if (flag==false){
						if (shyu>=ansf){
							remain1+=2;
							shyu-=ansf;
						}
						else if (shyu>=all[j].x){
							remain1++;
							shyu-=all[j].x;
						}
					}
					else{
						int sum1=0,sum2=0;
						remain2=shyu;
						if (shyu>=all[i].y){
							shyu-=all[i].y;
							if (shyu>=ansf){
								sum1+=2;
								shyu-=ansf;
							}
							else if (shyu>=all[j].x){
								sum1++;
								shyu-=all[j].x;
							}
						}
						else{
							for (int k=vis;k<=n;k++){
								if (k==visy) continue;
								if(remain2>=all[k].x){
									remain2-=all[k].x;
									sum2++;
								}
							}
						}
						if (shyu>=all[i].y){
							sum1++;				
						}
						sum1=max(sum1,sum2);
						remain1+=sum1;		
						flag=false;
					}
				}
				break;
			}
			remain1-=2;
			remain1+=fff;
			fff=0;
			ans=ansf;
			vis=i;
		}
	}
	cout<<remain1<<"\n";
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	solve();
	return 0;
}
