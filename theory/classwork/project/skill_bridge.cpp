#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <limits>
using namespace std;

// ====================== Simple Dynamic Array for Strings ======================
class StringArray {
private:
    string* data;
    int capacity;
    int count;

    void resize() {
        capacity = capacity * 2;
        string* newData = new string[capacity];
        for (int i = 0; i < count; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
    }

public:
    StringArray() {
        capacity = 10;
        count = 0;
        data = new string[capacity];
    }

    ~StringArray() { delete[] data; }

    StringArray(const StringArray& other) {
        count = other.count; capacity = other.capacity;
        data = new string[capacity];
        for (int i = 0; i < count; i++) data[i] = other.data[i];
    }

    StringArray& operator=(const StringArray& other) {
        if (this != &other) {
            delete[] data;
            count = other.count; capacity = other.capacity;
            data = new string[capacity];
            for (int i = 0; i < count; i++) data[i] = other.data[i];
        }
        return *this;
    }

    void add(const string& item) {
        if (count >= capacity) {
            resize();
        }
        data[count++] = item;
    }

    int size() const {
        return count;
    }

    string& operator[](int index) {
        return data[index];
    }

    const string& operator[](int index) const {
        return data[index];
    }

    bool contains(const string& item) const {
        for (int i = 0; i < count; i++) {
            if (data[i] == item) {
                return true;
            }
        }
        return false;
    }

    void clear() {
        count = 0;
    }
};

// ====================== Data Structures ======================
struct Resume {
    string name, email, phone;
    int experience;
    StringArray skills;
};

struct Job {
    string title;
    StringArray requiredSkills;
};

// ====================== Simple Dynamic Array for Resumes ======================
class ResumeArray {
private:
    Resume* data;
    int capacity;
    int count;

    void resize() {
        capacity = capacity * 2;
        Resume* newData = new Resume[capacity];
        for (int i = 0; i < count; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
    }

public:
    ResumeArray() {
        capacity = 10;
        count = 0;
        data = new Resume[capacity];
    }

    ~ResumeArray() { delete[] data; }

    ResumeArray(const ResumeArray& other) {
        count = other.count; capacity = other.capacity;
        data = new Resume[capacity];
        for (int i = 0; i < count; i++) data[i] = other.data[i];
    }

    ResumeArray& operator=(const ResumeArray& other) {
        if (this != &other) {
            delete[] data;
            count = other.count; capacity = other.capacity;
            data = new Resume[capacity];
            for (int i = 0; i < count; i++) data[i] = other.data[i];
        }
        return *this;
    }

    void add(const Resume& item) {
        if (count >= capacity) {
            resize();
        }
        data[count++] = item;
    }

    int size() const {
        return count;
    }

    Resume& operator[](int index) {
        return data[index];
    }

    const Resume& operator[](int index) const {
        return data[index];
    }

    bool empty() const {
        return count == 0;
    }

    void clear() {
        count = 0;
    }
};

// ====================== Simple Dynamic Array for Jobs ======================
class JobArray {
private:
    Job* data;
    int capacity;
    int count;

    void resize() {
        capacity = capacity * 2;
        Job* newData = new Job[capacity];
        for (int i = 0; i < count; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
    }

public:
    JobArray() {
        capacity = 10;
        count = 0;
        data = new Job[capacity];
    }

    ~JobArray() { delete[] data; }

    JobArray(const JobArray& other) {
        count = other.count; capacity = other.capacity;
        data = new Job[capacity];
        for (int i = 0; i < count; i++) data[i] = other.data[i];
    }

    JobArray& operator=(const JobArray& other) {
        if (this != &other) {
            delete[] data;
            count = other.count; capacity = other.capacity;
            data = new Job[capacity];
            for (int i = 0; i < count; i++) data[i] = other.data[i];
        }
        return *this;
    }

    void add(const Job& item) {
        if (count >= capacity) {
            resize();
        }
        data[count++] = item;
    }

    int size() const {
        return count;
    }

    Job& operator[](int index) {
        return data[index];
    }

    const Job& operator[](int index) const {
        return data[index];
    }

    bool empty() const {
        return count == 0;
    }

    void clear() {
        count = 0;
    }
};

// ====================== Pair for Job Matching ======================
struct JobMatch {
    Job job;
    int matchCount;
};

class JobMatchArray {
private:
    JobMatch* data;
    int capacity;
    int count;

    void resize() {
        capacity = capacity * 2;
        JobMatch* newData = new JobMatch[capacity];
        for (int i = 0; i < count; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
    }

public:
    JobMatchArray() {
        capacity = 10;
        count = 0;
        data = new JobMatch[capacity];
    }

    ~JobMatchArray() { delete[] data; }

    JobMatchArray(const JobMatchArray& other) {
        count = other.count; capacity = other.capacity;
        data = new JobMatch[capacity];
        for (int i = 0; i < count; i++) data[i] = other.data[i];
    }

    JobMatchArray& operator=(const JobMatchArray& other) {
        if (this != &other) {
            delete[] data;
            count = other.count; capacity = other.capacity;
            data = new JobMatch[capacity];
            for (int i = 0; i < count; i++) data[i] = other.data[i];
        }
        return *this;
    }

    void add(const JobMatch& item) {
        if (count >= capacity) {
            resize();
        }
        data[count++] = item;
    }

    int size() const {
        return count;
    }

    JobMatch& operator[](int index) {
        return data[index];
    }

    const JobMatch& operator[](int index) const {
        return data[index];
    }

    bool empty() const {
        return count == 0;
    }

    // Simple bubble sort for sorting matches
    void sortByMatchCount() {
        for (int i = 0; i < count - 1; i++) {
            for (int j = 0; j < count - i - 1; j++) {
                if (data[j].matchCount < data[j + 1].matchCount) {
                    JobMatch temp = data[j];
                    data[j] = data[j + 1];
                    data[j + 1] = temp;
                }
            }
        }
    }
};

// ====================== BST Implementation ======================
template <typename T>
struct BSTNode {
    T data;
    BSTNode* left;
    BSTNode* right;

    BSTNode(T val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

template <typename T>
class SimpleBST {
protected:
    BSTNode<T>* root;

    BSTNode<T>* insertHelper(BSTNode<T>* node, const T& val) {
        if (node == nullptr) return new BSTNode<T>(val);
        if (val.name < node->data.name) node->left = insertHelper(node->left, val);
        else node->right = insertHelper(node->right, val);
        return node;
    }

    void inorderHelper(BSTNode<T>* node, ResumeArray& result) {
        if (node == nullptr)
            return;
        inorderHelper(node->left, result);
        result.add(node->data);
        inorderHelper(node->right, result);
    }

    BSTNode<T>* findHelper(BSTNode<T>* node, string key) {
        if (node == nullptr)
            return nullptr;
        if (key == node->data.name)
            return node;
        if (key < node->data.name) return findHelper(node->left, key);
        return findHelper(node->right, key);
    }

    BSTNode<T>* removeHelper(BSTNode<T>* node, string key) {
        if (node == nullptr)
            return nullptr;

        if (key < node->data.name) {
            node->left = removeHelper(node->left, key);
        } else if (key > node->data.name) {
            node->right = removeHelper(node->right, key);
        } else {
            if (node->left == nullptr) {
                BSTNode<T>* temp = node->right;
                delete node;
                return temp;
            } else if (node->right == nullptr) {
                BSTNode<T>* temp = node->left;
                delete node;
                return temp;
            }

            BSTNode<T>* temp = minNode(node->right);
            node->data = temp->data;
            node->right = removeHelper(node->right, temp->data.name);
        }
        return node;
    }

    BSTNode<T>* minNode(BSTNode<T>* node) {
        while (node->left != nullptr)
            node = node->left;
        return node;
    }

    void clearHelper(BSTNode<T>* node) {
        if (node == nullptr)
            return;
        clearHelper(node->left);
        clearHelper(node->right);
        delete node;
    }

public:
    SimpleBST() {
        root = nullptr;
    }
    ~SimpleBST() {
        clearHelper(root);
    }

    void insert(const T& val) {
        root = insertHelper(root, val);
    }

    ResumeArray getAll() {
        ResumeArray result;
        inorderHelper(root, result);
        return result;
    }

    T* search(string key) {
        BSTNode<T>* node = findHelper(root, key);
        return node ? &node->data : nullptr;
    }

    void remove(string key) {
        root = removeHelper(root, key);
    }

    bool isEmpty() {
        return root == nullptr;
    }
};

// ====================== Job BST Specialization ======================
class JobBST : public SimpleBST<Job> {
private:
    BSTNode<Job>* insertHelper(BSTNode<Job>* node, const Job& val) {
        if (node == nullptr) return new BSTNode<Job>(val);
        if (val.title < node->data.title) node->left = insertHelper(node->left, val);
        else node->right = insertHelper(node->right, val);
        return node;
    }

    void inorderHelper(BSTNode<Job>* node, JobArray& result) {
        if (node == nullptr)
            return;
        inorderHelper(node->left, result);
        result.add(node->data);
        inorderHelper(node->right, result);
    }

    BSTNode<Job>* findHelper(BSTNode<Job>* node, string key) {
        if (node == nullptr)
            return nullptr;
        if (key == node->data.title)
            return node;
        if (key < node->data.title)
            return findHelper(node->left, key);
        return findHelper(node->right, key);
    }

    BSTNode<Job>* removeHelper(BSTNode<Job>* node, string key) {
        if (node == nullptr)
            return nullptr;

        if (key < node->data.title) {
            node->left = removeHelper(node->left, key);
        } else if (key > node->data.title) {
            node->right = removeHelper(node->right, key);
        } else {
            if (node->left == nullptr) {
                BSTNode<Job>* temp = node->right;
                delete node;
                return temp;
            } else if (node->right == nullptr) {
                BSTNode<Job>* temp = node->left;
                delete node;
                return temp;
            }

            BSTNode<Job>* temp = minNode(node->right);
            node->data = temp->data;
            node->right = removeHelper(node->right, temp->data.title);
        }
        return node;
    }

public:
    void insert(const Job& val) {
        root = insertHelper(root, val);
    }

    JobArray getAll() {
        JobArray result;
        inorderHelper(root, result);
        return result;
    }

    Job* search(string title) {
        BSTNode<Job>* node = findHelper(root, title);
        if (node != nullptr) {
            return &node->data;
        } else {
            return nullptr;
        }
    }

    void remove(string title) {
        root = removeHelper(root, title);
    }
};

// ====================== Manager Class ======================
class Manager {
private:
    SimpleBST<Resume> resumes;
    JobBST jobs;

    // ====================== Helper Functions ======================
    StringArray splitString(const string& s, char delimiter) {
        StringArray tokens;
        string token;
        istringstream tokenStream(s);
        while (getline(tokenStream, token, delimiter)) {
            // Trim whitespace
            token.erase(0, token.find_first_not_of(" \t"));
            token.erase(token.find_last_not_of(" \t") + 1);
            if (!token.empty())
                tokens.add(token);
        }
        return tokens;
    }

    string joinStrings(StringArray& skills, char delimiter) {
        string result = "";

        for (int i = 0; i < skills.size(); i++) {
            result += skills[i];
            if (i < skills.size() - 1) {
                result += delimiter;
            }
        }

        return result;
    }

    void displayResume(const Resume& r) {
        cout << "\n------------------------------";
        cout << "\n        RESUME DETAILS";
        cout << "\n------------------------------";
        cout << "\n Name: " << r.name;
        cout << "\n Email: " << r.email;
        cout << "\n Phone: " << r.phone;
        cout << "\n Experience: " << r.experience << " years";
        cout << "\n Skills: ";
        for (int i = 0; i < r.skills.size(); i++) {
            cout << r.skills[i];
            if (i < r.skills.size() - 1) cout << ", ";
        }
        cout << "\n------------------------------\n";
    }

    void displayJob(const Job& j) {
        cout << "\n------------------------------";
        cout << "\n        JOB DETAILS";
        cout << "\n------------------------------";
        cout << "\n Title: " << j.title;
        cout << "\n Required Skills: ";
        for (int i = 0; i < j.requiredSkills.size(); i++) {
            cout << j.requiredSkills[i];
            if (i < j.requiredSkills.size() - 1) cout << ", ";
        }
        cout << "\n------------------------------\n";
    }

    int getValidatedInt(const string& prompt, int minVal = 0, int maxVal = numeric_limits<int>::max()) {
        int val;
        while (true) {
            cout << prompt;
            if (cin >> val && val >= minVal && val <= maxVal) {
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                return val;
            } else {
                cout << "[ERROR] Invalid input. Please enter a number between " << minVal << " and " << maxVal << ".\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
    }

    string getValidatedString(const string& prompt, bool allowEmpty = false) {
        string val;
        while (true) {
            cout << prompt;
            getline(cin, val);
            // Trim whitespace
            if (!val.empty()) {
                val.erase(0, val.find_first_not_of(" \t"));
                val.erase(val.find_last_not_of(" \t") + 1);
            }
            if (!val.empty() || allowEmpty) return val;
            cout << "[ERROR] Input cannot be empty. Please try again.\n";
        }
    }

    Resume inputResume() {
        Resume r;
        cout << "\n=== ENTER RESUME DETAILS ===\n";
        r.name = getValidatedString("Name: ");
        r.email = getValidatedString("Email: ");
        r.phone = getValidatedString("Phone: ");
        r.experience = getValidatedInt("Experience (years): ");

        int skillCount = getValidatedInt("Number of skills: ");
        for (int i = 0; i < skillCount; ++i) {
            string skill = getValidatedString("Skill " + to_string(i + 1) + ": ");
            r.skills.add(skill);
        }
        return r;
    }

    Job inputJob() {
        Job j;
        cout << "\n=== ENTER JOB DETAILS ===\n";
        j.title = getValidatedString("Title: ");

        int skillCount = getValidatedInt("Number of required skills: ");
        for (int i = 0; i < skillCount; ++i) {
            string skill = getValidatedString("Required Skill " + to_string(i + 1) + ": ");
            j.requiredSkills.add(skill);
        }
        return j;
    }

    void saveToCSV() {
        // Save resumes to CSV
        ofstream resFile("resumes.csv");
        resFile << "Name,Email,Phone,Experience,Skills\n";
        ResumeArray allResumes = resumes.getAll();
        for (int i = 0; i < allResumes.size(); i++) {
            const Resume& r = allResumes[i];
            resFile << r.name << "," << r.email << "," << r.phone << "," << r.experience << ",\"";
            for (int j = 0; j < r.skills.size(); j++) {
                resFile << r.skills[j];
                if (j < r.skills.size() - 1) resFile << ",";
            }
            resFile << "\"\n";
        }

        // Save jobs to CSV
        ofstream jobFile("jobs.csv");
        jobFile << "Title,Required_Skills\n";
        JobArray allJobs = jobs.getAll();
        for (int i = 0; i < allJobs.size(); i++) {
            const Job& j = allJobs[i];
            jobFile << j.title << ",\"";
            for (int k = 0; k < j.requiredSkills.size(); k++) {
                jobFile << j.requiredSkills[k];
                if (k < j.requiredSkills.size() - 1) jobFile << ",";
            }
            jobFile << "\"\n";
        }
    }

    void loadFromCSV() {
        // Load resumes
        ifstream resFile("resumes.csv");
        if (resFile) {
            string line;
            getline(resFile, line); // Skip header

            while (getline(resFile, line)) {
                if (line.empty()) continue;
                stringstream ss(line);
                string name, email, phone, expStr, skills;

                getline(ss, name, ',');
                getline(ss, email, ',');
                getline(ss, phone, ',');
                getline(ss, expStr, ',');
                
                Resume r;
                r.name = name;
                r.email = email;
                r.phone = phone;
                try {
                    r.experience = expStr.empty() ? 0 : stoi(expStr);
                } catch (...) {
                    r.experience = 0;
                }

                // Parse Skills (quoted)
                if (getline(ss, skills, '"') && getline(ss, skills, '"')) {
                    StringArray skillsArray = splitString(skills, ',');
                    for (int i = 0; i < skillsArray.size(); i++) {
                        r.skills.add(skillsArray[i]);
                    }
                }
                if (!r.name.empty()) resumes.insert(r);
            }
            resFile.close();
        }

        // Load jobs
        ifstream jobFile("jobs.csv");
        if (jobFile) {
            string line;
            getline(jobFile, line); // Skip header

            while (getline(jobFile, line)) {
                if (line.empty()) continue;
                stringstream ss(line);
                string title, skills;

                getline(ss, title, ',');
                
                Job j;
                j.title = title;

                // Parse Skills (quoted)
                if (getline(ss, skills, '"') && getline(ss, skills, '"')) {
                    StringArray skillsArray = splitString(skills, ',');
                    for (int i = 0; i < skillsArray.size(); i++) {
                        j.requiredSkills.add(skillsArray[i]);
                    }
                }
                if (!j.title.empty()) jobs.insert(j);
            }
            jobFile.close();
        }
    }

    void showItemsBeforeDelete(const StringArray& items, const string& type) {
        cout << "\n=== Available " << type << " ===\n";
        for (int i = 0; i < items.size(); ++i) {
            cout << i + 1 << ". " << items[i] << "\n";
        }
    }

public:
    Manager() {
        loadFromCSV();
    }

    ~Manager() {
        saveToCSV();
    }

    void addResume() {
        Resume r = inputResume();
        resumes.insert(r);
        saveToCSV();
        cout << "\n[SUCCESS] Resume added successfully!\n";
    }

    void addJob() {
        Job j = inputJob();
        jobs.insert(j);
        saveToCSV();
        cout << "\n[SUCCESS] Job added successfully!\n";
    }

    void listResumes() {
        ResumeArray allResumes = resumes.getAll();
        if (allResumes.empty()) {
            cout << "\n[INFO] No resumes available.\n";
        } else {
            cout << "\n=== All Resumes (" << allResumes.size() << ") ===\n";
            for (int i = 0; i < allResumes.size(); i++) {
                displayResume(allResumes[i]);
            }
        }
    }

    void listJobs() {
        JobArray allJobs = jobs.getAll();
        if (allJobs.empty()) {
            cout << "\n[INFO] No jobs available.\n";
        } else {
            cout << "\n=== All Jobs (" << allJobs.size() << ") ===\n";
            for (int i = 0; i < allJobs.size(); i++) {
                displayJob(allJobs[i]);
            }
        }
    }

    void deleteResume() {
        ResumeArray allResumes = resumes.getAll();
        if (allResumes.empty()) {
            cout << "\n[INFO] No resumes to delete.\n";
            return;
        }

        StringArray resumeNames;
        for (int i = 0; i < allResumes.size(); i++) {
            resumeNames.add(allResumes[i].name);
        }

        showItemsBeforeDelete(resumeNames, "Resumes");

        cout << "\nEnter name of resume to delete: ";
        string name;
        getline(cin, name);

        if (resumes.search(name)) {
            resumes.remove(name);
            saveToCSV();
            cout << "\n[SUCCESS] Resume deleted successfully!\n";
        } else {
            cout << "\n[ERROR] Resume not found.\n";
        }
    }

    void deleteJob() {
        JobArray allJobs = jobs.getAll();
        if (allJobs.empty()) {
            cout << "\n[INFO] No jobs to delete.\n";
            return;
        }

        StringArray jobTitles;
        for (int i = 0; i < allJobs.size(); i++) {
            jobTitles.add(allJobs[i].title);
        }

        showItemsBeforeDelete(jobTitles, "Jobs");

        cout << "\nEnter title of job to delete: ";
        string title;
        getline(cin, title);

        if (jobs.search(title)) {
            jobs.remove(title);
            saveToCSV();
            cout << "\n[SUCCESS] Job deleted successfully!\n";
        } else {
            cout << "\n[ERROR] Job not found.\n";
        }
    }

    void searchBySkill() {
        cout << "\nEnter skill to search: ";
        string skill;
        getline(cin, skill);

        ResumeArray allResumes = resumes.getAll();
        bool found = false;

        cout << "\n=== Resumes with Skill: " << skill << " ===\n";
        for (int i = 0; i < allResumes.size(); i++) {
            if (allResumes[i].skills.contains(skill)) {
                displayResume(allResumes[i]);
                found = true;
            }
        }

        if (!found) {
            cout << "\n[INFO] No resumes found with this skill.\n";
        }
    }

    void matchResumeToJobs() {
        cout << "\nEnter resume name to match: ";
        string name;
        getline(cin, name);

        Resume* r = resumes.search(name);
        if (!r) {
            cout << "\n[ERROR] Resume not found.\n";
            return;
        }

        JobArray allJobs = jobs.getAll();
        JobMatchArray matches;

        for (int i = 0; i < allJobs.size(); i++) {
            int matchCount = 0;
            for (int j = 0; j < allJobs[i].requiredSkills.size(); j++) {
                if (r->skills.contains(allJobs[i].requiredSkills[j])) {
                    matchCount++;
                }
            }

            if (matchCount > 0) {
                JobMatch jm;
                jm.job = allJobs[i];
                jm.matchCount = matchCount;
                matches.add(jm);
            }
        }

        if (matches.empty()) {
            cout << "\n[INFO] No matching jobs found for this resume.\n";
            return;
        }

        matches.sortByMatchCount();

        cout << "\n=== Best Job Matches for " << name << " ===\n";
        int displayCount = matches.size() < 5 ? matches.size() : 5;
        for (int i = 0; i < displayCount; i++) {
            cout << "Match " << i + 1 << " (" << matches[i].matchCount << "/"
                 << matches[i].job.requiredSkills.size() << " skills matched)\n";
            displayJob(matches[i].job);
        }
    }
};

// ====================== Main Function ======================
int main() {
    Manager manager;
    int choice = 0;

    cout << "======================================\n";
    cout << "  Welcome to SkillBridge Resume Matcher\n";
    cout << "======================================\n";

    while (true) {
        cout << "\n============ MENU ============\n";
        cout << "1. Add Resume\n";
        cout << "2. Add Job\n";
        cout << "3. List Resumes\n";
        cout << "4. List Jobs\n";
        cout << "5. Delete Resume\n";
        cout << "6. Delete Job\n";
        cout << "7. Search Resumes by Skill\n";
        cout << "8. Match Resume with Jobs\n";
        cout << "9. Exit\n";
        cout << "==============================\n";
        cout << "Enter your choice (1-9): ";

        // Input validation
        if (!(cin >> choice)) {
            cout << "\n[ERROR] Invalid input. Please enter a number between 1-9.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear the input buffer

        // Validate choice range
        if (choice < 1 || choice > 9) {
            cout << "\n[ERROR] Invalid choice. Please enter a number between 1-9.\n";
            continue;
        }

        // Execute the selected option
        switch (choice) {
        case 1:
            manager.addResume();
            break;
        case 2:
            manager.addJob();
            break;
        case 3:
            manager.listResumes();
            break;
        case 4:
            manager.listJobs();
            break;
        case 5:
            manager.deleteResume();
            break;
        case 6:
            manager.deleteJob();
            break;
        case 7:
            manager.searchBySkill();
            break;
        case 8:
            manager.matchResumeToJobs();
            break;
        case 9:
            cout << "\n======================================\n";
            cout << "  Thank you for using SkillBridge!\n";
            cout << "  Saving data and exiting...\n";
            cout << "======================================\n";
            return 0; // Exit the program
        }
    }

    return 0;
}