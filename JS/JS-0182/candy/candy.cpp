#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long v[100007][2];
    vector<int> flag(100007,0);
    long long n,m;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>v[i][0]>>v[i][1];
    }
    long long min_flag=(v[0][0]+v[0][1]);//double
    for(int i=1;i<n;i++){
        if(v[i][0]+v[i][1]<min_flag){
            min_flag=v[i][0]+v[i][1];
        }
    }
    long long Love_Xiaobaipiao=0;
    for(int i=0;i<n;i++){
        if(v[i][0]*2<min_flag){
            m-=v[i][0];
            flag[i]=1;
            Love_Xiaobaipiao++;
        }
    }
    Love_Xiaobaipiao+=m/min_flag*2;
    m=m%min_flag;
    while(m>0){
        int min2=v[0][flag[0]],min2_pos=0;
        for(int i=1;i<n;i++){
            if(v[i][flag[i]]<min2){
                min2=v[i][flag[i]];
                min2_pos=i;
            }
        }
        if(m>=min2){
            m-=min2;
            if(flag[min2_pos]==0) flag[min2_pos]=1;
            else flag[min2_pos]=0;
            Love_Xiaobaipiao++;
        }
        else{
            break;
        }
    }
    cout<<Love_Xiaobaipiao;
    return 0;
}
