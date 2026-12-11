class RandomizedSet {
public:
    unordered_set<int> stt;

    RandomizedSet() {}

    bool insert(int val) {
        if (stt.find(val) != stt.end()) {
            return false;
        }
        stt.insert(val);
        return true;
    }

    bool remove(int val) { return stt.erase(val); }

    int getRandom() {
        int random = rand() % stt.size();
        int num = *next(stt.begin() , random);

        return num;
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */