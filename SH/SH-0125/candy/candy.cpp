#include<bits/stdc++.h>
using namespace std;
#define int long long
pair<int,int> c[100010];
int v[100100];
int min_i,min_v=2e9,min_x=1e9,min_y=1e9;
signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].first>>c[i].second;
        if(c[i].first+c[i].second<min_v||(c[i].first+c[i].second==min_v&&c[i].first<min_x)){
            min_v=c[i].first+c[i].second;
            min_i=i;
            min_x=c[i].first;
            min_y=c[i].second;
        }
    }
    sort(c+1,c+n+1);
    int ii=0,cnt=0;
    while(m>=0&&ii<=n){
        ii++;
        if(ii>n)break;
        cout<<ii<<" "<<c[ii].first<<" "<<m<<"\n";
        if(c[ii].first==min_x&&c[ii].second==min_y) continue;
        if(c[ii].first>(min_y+min_x)/2.0) break;
        if(m>=c[ii].first&&!v[ii]){m-=c[ii].first;cnt++;v[ii]=1;}
    }
    cout<<m<<" "<<min_v<<" "<<min_x<<"\n";
    cout<<cnt+m/min_v*2+(m%min_v>=min_x);
}
