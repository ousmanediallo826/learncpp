#include <iostream>
#include <string>
class RobotArm
{
    public:
        int getJointCount() const 
        {
            return jointCount;
        }

        const std::string& getModel() const 
        {
            return model;
        }

        const std::string& getNotes() const
        {
            return firmwareNotes;
        }

        void addNote(const std::string& note)
        {
            if (note.empty()) { return; }
            firmwareNotes += note;

        }

    private:
        std::string model{ "UR5" };
        std::string firmwareNotes{ "v1.0: initial release. "};
        int jointCount{ 6 };
};
void printLine(RobotArm a)
{
    std::cout << "Get Model: " << a.getModel() <<  '\n';
    std::cout << "Get joint count: " << a.getJointCount() << '\n';
    std::cout << "Get Notes: " << a.getNotes() << '\n';
}
int main()
{
    RobotArm arm{};
    arm.addNote("v1.1: faster joints. ");
    arm.addNote("");
    arm.addNote("v1.2: collision stop. ");

    printLine(arm);
}