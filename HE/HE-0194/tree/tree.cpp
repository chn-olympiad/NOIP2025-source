#include<iostream>
#include<cstring>
using namespace std;
int t,n,m,ans;
struct pp{
	int son[8005],num;
	int fa;
	int edg;
	bool yz;
}tr[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		memset(tr,0,sizeof(tr));
		tr[1].fa=0;
		tr[1].yz=0;
		for(int i=2;i<=n;i++){
			cin>>tr[i].fa;
			tr[tr[i].fa].son[tr[tr[i].fa].num]=i;
			tr[tr[i].fa].num++;
		}
		for(int i=2;i<=n;i++){
			if(tr[i].num==0){
				tr[i].yz=1;
				if(tr[i].fa==tr[i-1].fa&&tr[i-1].yz){
					tr[i].edg=tr[i-1].edg+1;
				}else{
					tr[i].edg=0;
				}
			}
		}
		for(int i=n;i>=1;i--){
			if(!tr[i].yz){
				int ma=-1;
				for(int j=0;j<tr[i].num;j++){
					if(tr[tr[i].son[j]].edg>ma){
						ma=tr[tr[i].son[j]].edg;
					}
				}
				tr[i].edg=ma+1;
			}
		}
		for(int i=1;i<=n;i++){
			if(tr[i].yz){
				if(tr[i].edg==0){
					ans++;
				}
			}else{
				ans+=tr[i].edg+1;
			}
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
