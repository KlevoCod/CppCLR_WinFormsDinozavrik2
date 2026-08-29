#include "pch.h"
#include "Form1.h"
// #include "Form1.h"

/// <summary>
/// Required method for Designer support - do not modify
/// the contents of this method with the code editor.
/// </summary>
/// <summary>
/// Required method for Designer support - do not modify
/// the contents of this method with the code editor.
/// </summary>
/// <summary>
/// Required method for Designer support - do not modify
/// the contents of this method with the code editor.
/// </summary>
/// <summary>
/// Required method for Designer support - do not modify
/// the contents of this method with the code editor.
/// </summary>
inline void CppCLRWinFormsProject::Form1::InitializeComponent(void)
{
	this->components = (gcnew System::ComponentModel::Container());
	this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
	this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));

	(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
	this->SuspendLayout();
	// 
	// pictureBox1
	// 
	this->pictureBox1->Location = System::Drawing::Point(-1, 24);
	this->pictureBox1->Name = L"pictureBox1";
	this->pictureBox1->Size = System::Drawing::Size(1252, 563);
	this->pictureBox1->TabIndex = 0;
	this->pictureBox1->TabStop = false;
	this->pictureBox1->Click += gcnew System::EventHandler(this, &Form1::pictureBox1_Click);
	// 
	// timer1
	// 
	this->timer1->Tick += gcnew System::EventHandler(this, &Form1::timer1_Tick);
	this->timer1->Interval = 20;
	this->timer1->Tick += gcnew System::EventHandler(this, &Form1::GameLoop);
	this->timer1->Start();
	// 
	// Form1
	// 
	this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
	this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
	this->ClientSize = System::Drawing::Size(1247, 583);
	this->Controls->Add(this->pictureBox1);
	this->Name = L"Form1";
	this->Text = L"Form1";
	(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
	this->ResumeLayout(false);

}

    // КЛАСС ДОЛЖЕН ИДТИ ПЕРВЫМ!
    public ref class Form1 : public System::Windows::Forms::Form
    {
        // 1. ОБЪЯВЛЯЕМ ПЕРЕМЕННЫЕ ТУТ (исправляет "необъявленный идентификатор")
    private:
        int dinoX = 50;
        int dinoY = 200;
        int earthX = 0; // возможно, вы имели в виду earthX (земля)?
        int earthY = 250;

        // Для cacti (массив или список), например, динамический список:
        System::Collections::Generic::List<int>^ cacti;

    public:
        Form1(void)
        {
            void InitializeComponent();
            // Инициализируем список кактусов в конструкторе
            cacti = gcnew System::Collections::Generic::List<int>();
        }

        // 2. ОБЪЯВЛЯЕМ ФУНКЦИЮ ИГРОВОГО ЦИКЛА ТУТ (исправляет "не является членом GameLoop")
    private:
        System::Void GameLoop(System::Object^ sender, System::EventArgs^ e)
        {
            // Код вашего таймера (движение динозавра, логика)
            // В конце вызываем перерисовку экрана:
            this->Invalidate();
        }
    private: System::Void Form1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
        // 1. Создаем объект графики (пишем ОДИН раз, БЕЗ повторений)
        System::Drawing::Graphics^ g = e->Graphics;

        // 2. Очищаем экран (например, белым цветом)
        g->Clear(System::Drawing::Color::White);

        // 3. Рисуем ваших персонажей (пример правильного FillRectangle)
        g->FillRectangle(System::Drawing::Brushes::Green, dinoX, dinoY, 30, 30); // Динозаврик
        g->FillRectangle(System::Drawing::Brushes::Brown, earthX, earthY, 800, 20); // Земля
    }