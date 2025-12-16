#include <bits/stdc++.h>
using namespace std;
const int Number=1e5+10;
int numbers[Number][12];
int numbers2[Number];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int number;
    long long mumber;
    cin>>number>>mumber;
    long long cs_cnt=0;
    int minimum=1e9;
    bool flag=1;
    for(int _index=1;_index<=number;_index++)
    {
        cin>>numbers[_index][1]>>numbers[_index][2];
        if(numbers[_index][1]<minimum)
            minimum=numbers[_index][1];
        if(numbers[_index][1]!=numbers[_index][2])
            flag=0;
    }
    if(number==1)
    {
        while(mumber>0)
        {
            if(cs_cnt%2==0)
            {
                mumber-=numbers[1][1];
                cs_cnt++;
            }
            else
            {
                mumber-=numbers[1][2];
                cs_cnt++;
            }
        }
        if(mumber<0)
            cs_cnt--;
        cout<<cs_cnt;
    }
    else if(number==2)
    {
        long long cnt_test=0;
        long long mumber_test=mumber;
        long long maxmum_cnt=0;
        while(mumber_test>0)
        {
            if(cnt_test%2==0)
            {
                mumber_test-=numbers[1][1];
                cnt_test++;
            }
            else
            {
                mumber_test-=numbers[1][2];
                cnt_test++;
            }
        }
        if(mumber_test<0)
            cnt_test--;
        for(int _index=cnt_test;_index<=cnt_test;_index++)
        {
            long long cnt_testt=0;
            mumber_test=mumber;
            int money=0;
            for(int jndex=1;jndex<=_index;jndex++)
            {
                if(cnt_testt%2==0)
                {
                    money+=numbers[1][1];
                    cnt_testt++;
                }
                else
                {
                    money+=numbers[1][2];
                    cnt_testt++;
                }
            }
            cnt_testt=0;
            mumber_test-=money;
            while(mumber_test>0)
            {
                if(cnt_testt%2==0)
                {
                    mumber_test-=numbers[2][1];
                    cnt_testt++;
                }
                else
                {
                    mumber_test-=numbers[2][2];
                    cnt_testt++;
                }
            }
            if(mumber_test<0)
                cnt_testt--;
            if(_index+cnt_testt>maxmum_cnt)
            {
                maxmum_cnt=_index+cnt_testt;
            }
        }
        cout<<maxmum_cnt;
    }
    else if(flag==1)
    {
        cs_cnt=mumber/minimum;
        cout<<cs_cnt;
    }
    else
    {
        int maxmum_cnt=0;
        while(1)
        {
            int cs_cnt=0;
            int money=0;
            bool flag2=1;
            numbers2[number]++;
            for(int _index=1;_index<=number;_index++)
            {
                if(numbers2[_index]>mumber)
                {
                    numbers2[_index-1]++;
                    numbers2[_index]-=mumber;
                }
            }
            for(int _index=1;_index<=number;_index++)
            {
                if(numbers2[_index]%2==0)
                {
                    money+=(numbers[_index][1]*numbers2[_index]/2+numbers[_index][2]*numbers2[_index]/2);
                    cs_cnt+=numbers2[_index];
                }
                else
                {
                    int numberA=numbers2[_index]/2+1;
                    int numberB=numbers2[_index]-numberA;
                    money+=(numbers[_index][1]*numberA+numbers[_index][2]*numberB);
                    cs_cnt+=numbers2[_index];
                }
            }
            if(money<=mumber&&cs_cnt>maxmum_cnt)
                maxmum_cnt=cs_cnt;
            for(int _index=1;_index<=number;_index++)
            {
                if(numbers2[_index]!=mumber)
                    flag2=0;
            }
            if(flag2==1)
                break;
        }
        cout<<maxmum_cnt;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
