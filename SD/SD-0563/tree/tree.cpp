#include<bits/stdc++.h>
using namespace std;
int T,n,m,num,z=1;
struct s{
	int n;
	int d;
}t[8010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		t[1].n=1;
		t[1].d=0;
		for(int i=2;i<=n;i++){
			cin>>t[i].n;
			t[i].d=t[t[i].n].d+1;
		}
		for(int i=1;i<=n;i++){
			z=i;
			num++;
			while(t[z].d!=0){
				z=t[z].n;
				num++;
			}
		}
		cout<<num-4<<endl;
		num=0;
	}
	
	return 0;
}
