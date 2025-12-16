#include<bits/stdc++.h>
using namespace std;
struct D{
	int father,deep,q;
}spot[10000];
int deeps[8][1000][1000],top[8][1000];
int jie(int t){
	cout<<1;
	int n=0,m=0,dep=0,ans=0;
	scanf("%d%d",n,m);
	spot[1].father=1;
	spot[1].deep=0;
	spot[1].q=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&spot[i].father);
		spot[i].deep=spot[spot[i].father].deep+1;
		dep=max(dep,spot[i].deep);
		deeps[t][spot[i].deep][top[t][spot[i].deep]]=i;
		top[t][spot[i].deep]++;
		spot[i].q=0;
	}
	int v=0,T=1;
	for(int i=dep;i>=0;i--){
		if(i==dep){
			while(top[i]!=0){
				if(spot[spot[deeps[t][i][top[t][i]]].father].q==0){
					ans++;
				}
				spot[spot[deeps[t][i][top[t][i]]].father].q++;
				ans++;
				top[t][i]--;
			}
		}else{
			v=top[t][i];
			while(v!=0){
				spot[spot[deeps[t][i][v]].father].q=max(spot[spot[deeps[t][i][v]].father].q,spot[deeps[t][i][v]].q);
				v--;
			}
			while(top[t][i]!=0){
				T=1;
				while(T==1){
					T=0;
					for(int i=dep;i>=0;i--){
						if(spot[spot[i].father].q==spot[i].q){
							spot[spot[deeps[t][i][top[t][i]]].father].q++;
							ans++;
							spot[i].father=9000;
							T=1;
						}
					}
				}
				if(spot[deeps[t][i][top[t][i]]].father!=9000){
					spot[spot[deeps[t][i][top[t][i]]].father].q++;
					ans++;
					top[t][i]--;
				}
			}
		}
	}
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t){
		printf("%d",jie(t));
		t--;
	}
	return 0;
}
