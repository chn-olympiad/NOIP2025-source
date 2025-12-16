//i hate candies
//Is my first noip going to end up with AC 0 problems? What a shame
//pls let me AC this problem
//OMGGGGGGGGGGGGGGGGG AC all tests on 12:37
#include <bits/stdc++.h>
using namespace std;
const int maxn=100005;
struct candy{
    int x,y,sta;
}shop[maxn];
bool cmp1(candy a,candy b){
    return a.x+a.y<b.x+b.y;
}
bool cmp2(pair<int,int> a,pair<int,int> b){
    return a.first<b.first;
}
pair<int,int> tmp[maxn];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    scanf("%d%lld",&n,&m);
    bool flag=true;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&shop[i].x,&shop[i].y);
        shop[i].sta=1;
        if(shop[i].x!=shop[i].y)
            flag=false;
    }
    if(flag){
        int mn=INT_MAX;
        for(int i=1;i<=n;i++)
            mn=min(mn,shop[i].x);
        printf("%d\n",m/mn);
        return 0;
    }
    sort(shop+1,shop+n+1,cmp1);
    for(int i=1;i<=n;i++){
        tmp[i].first=shop[i].x;
        tmp[i].second=i;
    }
    sort(tmp+1,tmp+n+1,cmp2);
    long long sum=shop[1].x+shop[1].y,now=0;
    int tot=0,res=0;
    long long ori=m;
    bool check=false;
    for(int j=1;j<=n;j++){
        now+=tmp[j].first;
        tot++;
        int ans=0;
        if((now<=sum && tot>2) || (tot>2 && now<=m && (now%sum)<=(m%sum) && (now/sum)*2<tot)){
            check=true;
            m=ori-now;
            ans=tot+(m/sum)*2;
            m%=sum;
            for(int i=1;i<=tot;i++)
                shop[tmp[i].second].sta=3-shop[tmp[i].second].sta;
            long long mn=LONG_LONG_MAX;
            int mn_id=0,cnt=0;
            for(int i=1;i<=n;i++){
                if(shop[i].sta==1){
                    if(mn>shop[i].x){
                        mn_id=i;
                        mn=shop[i].x;
                    }
                }
                else{
                    if(mn>shop[i].y){
                        mn_id=i;
                        mn=shop[i].y;
                    }
                }
            }
            vector<int> re;
            while(m>=mn){
                m-=mn;
                cnt++;
                shop[mn_id].sta=3-shop[mn_id].sta;
                re.push_back(mn_id);
                mn=LONG_LONG_MAX;
                mn_id=0;
                for(int i=1;i<=n;i++){
                    if(shop[i].sta==1){
                        if(mn>shop[i].x){
                            mn_id=i;
                            mn=shop[i].x;
                        }
                    }
                    else{
                        if(mn>shop[i].y){
                            mn_id=i;
                            mn=shop[i].y;
                        }
                    }
                }
            }
            res=max(res,ans+cnt);
            for(int i=1;i<=tot;i++)
                shop[tmp[i].second].sta=3-shop[tmp[i].second].sta;
            for(int i=0;i<re.size();i++)
                shop[re[i]].sta=3-shop[re[i]].sta;
        }
        m=ori;
    }
    if(!check){
        res=(m/sum)*2;
        m%=sum;
        long long mn=LONG_LONG_MAX;
        int mn_id=0,cnt=0;
        for(int i=1;i<=n;i++){
            if(shop[i].sta==1){
                if(mn>shop[i].x){
                    mn_id=i;
                    mn=shop[i].x;
                }
            }
            else{
                if(mn>shop[i].y){
                    mn_id=i;
                    mn=shop[i].y;
                }
            }
        }
        while(m>=mn){
            m-=mn;
            cnt++;
            shop[mn_id].sta=3-shop[mn_id].sta;
            mn=LONG_LONG_MAX;
            mn_id=0;
            for(int i=1;i<=n;i++){
                if(shop[i].sta==1){
                    if(mn>shop[i].x){
                        mn_id=i;
                        mn=shop[i].x;
                    }
                }
                else{
                    if(mn>shop[i].y){
                        mn_id=i;
                        mn=shop[i].y;
                    }
                }
            }
        }
        res+=cnt;
    }
    printf("%d\n",res);
    return 0;
}
