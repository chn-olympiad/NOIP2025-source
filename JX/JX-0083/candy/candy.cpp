#include<bits/stdc++.h>
#define maxn 100005
#define maxm 1000000000000000018
#define maxp 1000000009
#define ull unsigned long long
using namespace std;

int n;
ull m;
int ps1[maxn];
int ps2[maxn];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>ps1[i]>>ps2[i];
    }
    int mindp=ps1[0]+ps2[0],minpi=0;
    for(int i=1;i<n;i++){
        if(ps1[i]+ps2[i]<mindp){
            mindp=ps1[i]+ps2[i];
            minpi=i;
        }
    }
    int mindp1=ps1[minpi];
    int mindp2=ps2[minpi];
    // cout << mindp1 << endl;
    // cout << mindp2 << endl;
    //cout << minpi << endl;
    sort(ps1,ps1+n);
    // for(int i=0;i<n;i++){
    //     cout << ps1[i] << ",";
    // }
    // cout << endl;
    int yuqian=m%mindp;
    // cout << yuqian << endl;
    int yuqiantg=0;
    int sttg=1;
    for(int i=0;i<n;i++){
        if(yuqian>=ps1[i]){
            yuqian-=ps1[i];
            yuqiantg++;
        }else{
            sttg=i;
            break;
        }
    }

    // cout <<yuqiantg<< endl;
    // cout <<yuqian<< endl;
    // cout <<sttg<< endl;
    
    int qt=0,md=0;
    int fuqian=mindp+yuqian;
    int f1=fuqian,s1=sttg;
    for(int i=sttg;i<n;i++){
        if(fuqian>=ps1[i]){
            fuqian-=ps1[i];
            md++;
        }else{
            if(md>=2){
                qt+=md-2;
                md=0;
                fuqian+=mindp;
                f1=fuqian;
                s1=i;
                i--;
            }else{
                fuqian=f1-mindp1;
                md=0;
                for(int j=s1;j<n;j++){
                    if(fuqian>=ps1[j]){
                        fuqian-=ps1[i];
                        md++;
                    }else{
                        break;
                    }
                }

                
                ull r=(m/mindp)*2+qt+yuqiantg+max(0,md-1);
                cout << r << endl;
                return 0;
            }
        }
    }
    if(md>=2){
        qt+=md-2;
        md=0;
    }
    ull r=(m/mindp)*2+qt+yuqiantg;
    cout << r << endl;
    
    return 0;
}