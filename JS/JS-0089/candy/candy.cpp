#include<bits/stdc++.h>
using namespace std;
#define MAX 100005
struct candy{
    long long first,second;
    bool operator < (const candy &a) const{
        if(first<a.first)return true;
        else return false;
    }
}candies[MAX];
int n;long long m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    long long minsum=2e9+1;int minsumpos=0,buyto=0;
    for(int i=0;i<n;i++){
        scanf("%lld %lld",&candies[i].first,&candies[i].second);
        long long tmp=candies[i].first+candies[i].second;
        if(tmp<minsum){
            minsum=tmp;
            minsumpos=i+2;
        }
    }
    sort(candies,candies+n);
    long long ans=m/minsum;
    //cout<<"minsumpos:"<<minsumpos<<endl;
    //cout<<"minsum:"<<minsum<<endl;
    //cout<<"pairs:"<<ans<<endl;
    ans*=2;
    m%=minsum;
    candies[n].first=2e9+1;
    for(int i=0;i<n;i++){
        if(candies[i].first>=minsum)break;
        //cout<<"firstcandy:"<<candies[i].first<<endl;
        if(candies[i].first+candies[i+1].first<minsum){
            m+=minsum;m-=candies[i].first+candies[i+1].first;
            ans+=2*(int)(m/minsum);m%=minsum;
            i++;
            //cout<<"got small pair:"<<candies[i-1].first<<" "<<candies[i].first<<endl;
            //cout<<"ans"<<ans<<endl;
            buyto=i;
            continue;
        }
        if(m>=candies[i].first){
            m-=candies[i].first;
            //cout<<"got small one:"<<candies[i].first;
            ans++;
            //cout<<"ans:"<<ans<<endl;
            buyto=i;
        }
    }
    long long lastneed=minsum-candies[buyto].first;
    if(m>lastneed){
        m-=lastneed;ans++;
    }
    //cout<<"m:"<<m<<endl;
    printf("%lld\n",ans);
    return 0;
}