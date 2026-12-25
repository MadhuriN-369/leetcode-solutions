    vector<long long> typeChange;
    for(int i=0;i<n;i++)
    typeChange.push_back(static_cast<long long>(arr[i]));

    long long pre = 1, suff = 1;
    long long ans = INT_MIN;
    for (int i = 0; i < n; i++) {
        if(pre>INT_MAX || pre<INT_MIN) pre=1;
        if(suff>INT_MAX || suff<INT_MIN) suff=1;
        if (pre == 0) pre = 1;
        if (suff == 0) suff = 1;
        pre *= typeChange[i];
        suff *= typeChange[n - i - 1];
        ans = max(ans, max(pre, suff));
    }
    return static_cast<int> (ans);
}