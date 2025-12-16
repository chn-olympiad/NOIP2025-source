#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=10000+10;
int INF=0x3f3f3f;
//priority_queue<int> p;
//vector<int> s;
int T;
int n,m;
int fa[N];
int d[N];
vector<int> su[N];
int a[N];
int x,y;
int sum,cnt,num,ans;
void init(){
    ans=0;
    for(int i=1;i<=n;i++){
        su[i].clear();
        su[i].push_back(0);
    }
    cnt=0;
}
void dfs(int id,int dep){
    if(su[id][0]==0){
        cnt++;
        d[cnt]=id;
        return ;
    } 
    for(int i=1;i<=su[id][0];i++){
        dfs(su[id][i],dep+1);
    }

}
void dfs1(int id){
    if(su[id][0]==0){
        return;
    }
    int cnt1=0;
    for(int i=1;i<=su[id][0];i++){
        dfs1(su[id][i]);
        cnt1=max(cnt1,a[su[id][i]]);
    }
    a[id]=cnt1+1;
    ans+=a[id]+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		scanf("%d%d",&n,&m);
        init();
		for(int i=2;i<=n;i++){
			scanf("%d",&x);
			fa[i]=x;
			su[x].push_back(i);
            su[x][0]++;
		}
        dfs(1,0);
        ans++;
        a[d[1]]=0;
        for(int i=2;i<=cnt;i++){
            if(fa[d[i]]==fa[d[i-1]]){
                a[d[i]]=a[d[i-1]]+1;
            }else{
                ans++;
                a[d[i]]=0;
            }
            // a[d[i]]=su[d[i]][0];
        }
        int fs=ans;
        dfs1(1);
        for(int i=1;i<=cnt;i++){
        	if(a[fa[d[i]]]!=a[d[i]]+1&&a[d[i]]+1!=a[d[i+1]]&&a[d[i]]==0){
        		fs--;
        		a[d[i]]=a[fa[d[i]]];
			}
			if(a[fa[d[i]]]!=a[d[i]]+1&&a[d[i]]+1!=a[d[i+1]]&&a[d[i]]!=0){
				a[d[i]]=a[fa[d[i]]]+a[d[i]];
				fs-=a[d[i]]+1;
			}
		}
		ans=fs;
		dfs1(1);
//        cout<<endl;
//        for(int i=1;i<=n;i++){
//        	cout<<"a["<<i<<"]="<<a[i]<<endl;
//        	cout<<"suni="<<su[i][0]<<endl;
//        	for(int j=1;j<=su[i][0];j++) cout<<su[i][j]<<" ";
//        	cout<<"\n fa[i]="<<fa[i]<<endl;
//		}
        
        printf("%d\n",ans);
	}
	return 0;
}

