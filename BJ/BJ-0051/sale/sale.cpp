#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,id1[5005],id2[5005],cnt,f2[5005],tot1[5005],tot1and2[5005],num2;
int p[10005];
bool flag,slct[5005];
pair<double,int>p2[10005];
vector<pair<int,int> >pts[5005];
bool cmp(int a,int b){
    return a>b;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>p[i];
            pts[i].clear();
        }
        sort(p+1,p+n+1,cmp);
        for(int i=1;i<=n;i++){
            p2[i].first=p[i];
            p2[i].second=i;
            p2[i+n].first=p[i]/2.0;
            p2[i+n].second=i+n;
        }
        sort(p2+1,p2+2*n+1);
        for(int i=1;i<=2*n;i++){
            if(p2[i].second>n)id2[p2[i].second-n]=i;
            else id1[p2[i].second]=i;
        }
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                for(int k=j+1;k<=n;k++){
                    if(p[i]>p[j]+p[k] && p[j]>p[i]/2 && p[i]/2>p[k]){
                        pts[i].push_back(make_pair(j,k));
                    }
                }
            }
        }

        for(int i=1;i<=n;i++){
            for(int j=0;j<pts[i].size();j++){
                flag=false;
                cnt=0;
                for(int k=1;k<=n;k++)slct[k]=false;
                for(int k=id1[pts[i][j].first];k<=id1[pts[i][j].second];k++){
                    int rst=p2[k].second;
                    if(rst>n)rst-=n;
                    if(!slct[rst]){
                        slct[rst]=true;
                        cnt++;
                    }
                    else{
                        flag=true;
                        break;
                    }
                }
                if(flag)continue;
                for(int i=1;i<id1[pts[i][j].first];i++){
                    int rst=p2[k].second;
                    if(rst>n){
                        if(slct[rst-n])continue;
                        tot1and2[i]=tot1and2[i-1]+1;
                    }
                    else{
                        if(slct[rst])continue;
                        tot1[i]=tot1[i-1]+1;
                    }
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
