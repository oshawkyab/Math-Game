#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

enum enQuestionLevel
{
    Easy = 1,
    Mid = 2,
    Hard = 3,
    Mix = 4
};

enum enOpType
{
    Add = 1,
    Sub = 2,
    Mult = 3,
    Div = 4,
    MixOp = 5
};

struct stQuestion
{
    int Number1;
    int Number2;
    int RightAnswer;
    int PlayerAnswer;
    enOpType OpType;
    enQuestionLevel QuestionLevel;
    bool IsCorrect = false;
};

struct stQuiz
{
    short NumberOfQuestions;
    stQuestion QuestionList[100];
    enQuestionLevel QuestionsLevel;
    enOpType QuestionsOpType;
    short RightAnswers = 0;
    short WrongAnswers = 0;
    bool IsPass = false;
};

int HowManyQuestions()
{
    int N = 0;

    do
    {
        cout << "How many questions do you want to ask ? from 1 to 10 : ";
        cin >> N;
    } while (N < 1 || N > 10);

    return N;
}

enQuestionLevel ReadQuestionsLevel()
{
    short QuestionsLevel = 1;

    do
    {
        cout << "Choose Questions Level [1] Easy, [2] Mid, [3] Hard, [4] Mix. Choose: ";
        cin >> QuestionsLevel;
    } while (QuestionsLevel < 1 || QuestionsLevel > 4);

    return (enQuestionLevel)QuestionsLevel;
}

enOpType ReadQuestionsOpType()
{
    short OpType = 1;

    do
    {
        cout << "Operation type [1] Add, [2] Sub, [3] Mult, [4] Div, [5] Mix : ";
        cin >> OpType;
    } while (OpType < 1 || OpType > 5);

    return (enOpType)OpType;
}

int Random(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

enQuestionLevel RandomQuestionLevel()
{
    short RandomLevel = Random(1, 3);
    return (enQuestionLevel)RandomLevel;
}

enOpType RandomOpType()
{
    return (enOpType)Random(1, 4);
}

int SimpleCalculator(int Number1, int Number2, enOpType OpType)
{
    switch (OpType)
    {
    case enOpType::Add:
        return Number1 + Number2;
    case enOpType::Sub:
        return Number1 - Number2;
    case enOpType::Mult:
        return Number1 * Number2;
    case enOpType::Div:
        return Number1 / Number2;
    default:
        return Number1 + Number2;
    }
}

stQuestion GenerateQuestion(enQuestionLevel QuestionsLevel, enOpType OpType)
{
    stQuestion Question;

    if (QuestionsLevel == enQuestionLevel::Mix)
    {
        QuestionsLevel = RandomQuestionLevel();
    }

    if (OpType == enOpType::MixOp)
    {
        OpType = RandomOpType();
    }

    switch (QuestionsLevel)
    {
    case enQuestionLevel::Easy:
        Question.Number1 = Random(1, 10);
        Question.Number2 = Random(1, 10);
        break;
    case enQuestionLevel::Mid:
        Question.Number1 = Random(10, 50);
        Question.Number2 = Random(10, 50);
        break;
    case enQuestionLevel::Hard:
        Question.Number1 = Random(50, 100);
        Question.Number2 = Random(50, 100);
        break;
    default:
        Question.Number1 = Random(10, 20);
        Question.Number2 = Random(10, 20);
    }

    Question.OpType = OpType;
    Question.QuestionLevel = QuestionsLevel;
    Question.RightAnswer = SimpleCalculator(Question.Number1, Question.Number2, Question.OpType);

    return Question;
}

void GenerateQuestions(stQuiz &Quiz)
{

    for (short Question = 0; Question < Quiz.NumberOfQuestions; Question++)
    {
        Quiz.QuestionList[Question] = GenerateQuestion(Quiz.QuestionsLevel, Quiz.QuestionsOpType);
    }
}

string GetOpTypeSympol(enOpType OpType)
{
    switch (OpType)
    {
    case enOpType::Add:
        return "+";
    case enOpType::Sub:
        return "-";
    case enOpType::Mult:
        return "*";
    case enOpType::Div:
        return "/";
    default:
        return "+";
    }
}

void AskAndCorrectAnswer(stQuiz &Quiz)
{
    for (short Question = 0; Question < Quiz.NumberOfQuestions; Question++)
    {
        cout << endl
             << "Question [" << Question + 1 << " / " << Quiz.NumberOfQuestions << "]" << endl;
        cout << Quiz.QuestionList[Question].Number1 << " "
             << GetOpTypeSympol(Quiz.QuestionList[Question].OpType) << " "
             << Quiz.QuestionList[Question].Number2 << endl;
        cout << "_________" << endl;
        cin >> Quiz.QuestionList[Question].PlayerAnswer;

        if (Quiz.QuestionList[Question].PlayerAnswer == Quiz.QuestionList[Question].RightAnswer)
        {
            cout << "Right answer!" << endl;
            Quiz.RightAnswers++;
        }
        else
        {
            cout << "Wrong answer " << endl;
            cout << "Correct answer is "
                 << Quiz.QuestionList[Question].RightAnswer << endl;
            Quiz.WrongAnswers++;
        }
    }

    Quiz.IsPass = (Quiz.RightAnswers >= Quiz.WrongAnswers);
}

string GetQuestionsLevelName(enQuestionLevel QuestionLevel)
{
    string Levels[4] = {"Easy", "Mid", "Hard", "Mix"};
    return Levels[QuestionLevel - 1];
}

string GetOpTypeName(enOpType OpType)
{
    string OperationType[5] = {"Add", "Sub", "Mult", "Div", "Mix"};
    return OperationType[OpType - 1];
}

void PrintResult(stQuiz Quiz)
{
    cout << endl
         << endl
         << "Exam is completed! \n";
    cout << "Quiz Level : " << GetQuestionsLevelName(Quiz.QuestionsLevel) << endl;
    cout << "Operation Type : " << GetOpTypeName(Quiz.QuestionsOpType) << endl;
    cout << "Wrong answers are " << Quiz.WrongAnswers
         << " , Right answers are " << Quiz.RightAnswers << endl;

    cout << (Quiz.IsPass ? "You are success" : "You are failed");
}

void StartMathGame()
{
    stQuiz Quiz;

    Quiz.NumberOfQuestions = HowManyQuestions();
    Quiz.QuestionsLevel = ReadQuestionsLevel();
    Quiz.QuestionsOpType = ReadQuestionsOpType();

    GenerateQuestions(Quiz);
    AskAndCorrectAnswer(Quiz);
    PrintResult(Quiz);
}

void ResetScreen()
{
    system("cls");
}

void PlayGame()
{
    char PlayAgain = 'y';

    do
    {
        ResetScreen();
        StartMathGame();

        cout << "\nDo you want to play again ? [Y, N]: ";
        cin >> PlayAgain;

    } while (PlayAgain == 'y' || PlayAgain == 'Y');
}

int main()
{
    PlayGame();
    return 0;
}