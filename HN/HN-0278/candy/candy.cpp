#include<bits/stdc++.h>
using namespace std;
int n,mon,temp,sum,r=1;
bool flag[100005][3];
struct cand{
    int dx;int dy;int m;int tem;
}ca[200020];
struct candy{
    int x;int y;int z;
}can[100005];
int cup(candy a,candy b){
    return a.z<b.z;
}
int cuq(cand a,cand b){
    return a.m<b.m;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>mon;
    for(int i=1;i<=n;i++){
        
        cin>>can[i].x>>can[i].y;
        flag[i][1]=1;flag[i][2]=0;
        can[i].z=can[i].x+can[i].y;//mei zhong tang mei mai liang ke suo xu
        ca[2*i-1].dx=i;ca[2*i-1].dy=0;
        ca[2*i-1].m=can[i].x;
        ca[2*i].dx=i;ca[2*i].dy=1;
        ca[2*i].m=can[i].y;
    }
    if(n==1){//case1
        sum+=mon/can[1].z*2;
        mon=mon%can[1].z;
        if(mon>=can[1].x){
            sum++;
        }
        cout<<sum;
        fclose(stdin);
        fclose(stdout);
        return 0;  
    }
    else{
        sort(can+1,can+n+1,cup);
        for(int i=1;i<=n;i++){
            if(can[i].x==can[i].y){
                temp++;
            }
        }
        if(temp==n){//case2
            sum+=mon/can[1].z*2;
            mon=mon%can[1].z;
            if(mon>=can[1].x){
                sum++;
            }
            cout<<sum;
            fclose(stdin);
            fclose(stdout);
            return 0;  
        }
        else{
            sort(ca+1,ca+2*n+1,cuq);
            while(mon>=0){
                if(flag[ca[r].dx][ca[r].dy]==1){
                    mon-=ca[r].m;
                    flag[ca[r].dx][ca[r].dy]=0;
                    flag[ca[r].dx][(ca[r].dy+1)%2]=1;
                    sum++;
                    r=1;
                }
                else{
                    r++;
                }
            }
            cout<<sum-1;
            fclose(stdin);
            fclose(stdout);
            return 0; 
        }
    }
}