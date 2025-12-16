#include <bits/stdc++.h>

using namespace std;
struct node2{
    long long candy;
    bool num;
    bool jia=0;
    bool flo=0;
};
int n;
long long m;
int coun;
node2 sum[200010];
bool hhh(node2 x,node2 y){
    if(x.candy<y.candy){
        return 1;
    }
    if(x.candy==y.candy&&x.flo==0&&y.flo==1){
        return 1;
    }
    return 0;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        long long x,y;
        cin>>x>>y;
        if(x>y){
            sum[coun].candy=(x+y)/2;
            if((x+y)%2==1)
                sum[coun].flo=1;
            sum[coun].num=0;
            sum[coun].jia=1;
            coun++;
        }
        if(x<y){
            sum[coun].candy=x;
            sum[coun].num=1;
            coun++;
            sum[coun].candy=(x+y)/2;
            if((x+y)%2==1)
                sum[coun].flo=1;
            sum[coun].num=0;
            sum[coun].jia=1;
            coun++;
        }
        if(x==y){
            sum[coun].candy=x;
            sum[coun].num=0;
            coun++;
        }
    }
    sort(sum,sum+coun,hhh);
    long long counttt=0;
    for(int i=0;i<coun;i++){
        long long xxx=sum[i].candy;
        bool flag=sum[i].jia;
        if(sum[i].jia==1&&sum[i].flo==1){
            xxx=sum[i].candy*2+1;
        }
        if(sum[i].jia==1&&sum[i].flo==0){
            xxx=sum[i].candy*2;
        }
        if(m<xxx&&flag==0)
            break;
        if(m<xxx&&flag==1)
            continue;
        if(flag==1){
            counttt+=(m/xxx)*2;
            m-=(m/xxx)*xxx;
            continue;
        }
        if(flag==0&&sum[i].num==0){
            counttt+=m/xxx;
            m-=(m/xxx)*xxx;
            continue;
        }
        counttt++;
        m-=xxx;
    }
    cout<<counttt;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
