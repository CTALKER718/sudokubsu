#pragma once

namespace sudoku {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel1;
	protected:
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ играToolStripMenuItem;

	private: System::Windows::Forms::ToolStripMenuItem^ проверитьToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ решитьToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ закрытьToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip2;
	private: System::Windows::Forms::ToolStripMenuItem^ сложностьToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ легкаяToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ нормальнаяToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ сложнаяToolStripMenuItem;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip1;
	private: System::Windows::Forms::Button^ Startbutton;
	private: System::Windows::Forms::TextBox^ diftext;








	protected:

	private: System::ComponentModel::IContainer^ components;




	protected:

	protected:


	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->tableLayoutPanel1 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->играToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->проверитьToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->решитьToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->закрытьToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip2 = (gcnew System::Windows::Forms::MenuStrip());
			this->сложностьToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->легкаяToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->нормальнаяToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->сложнаяToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->contextMenuStrip1 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->Startbutton = (gcnew System::Windows::Forms::Button());
			this->diftext = (gcnew System::Windows::Forms::TextBox());
			this->menuStrip1->SuspendLayout();
			this->menuStrip2->SuspendLayout();
			this->SuspendLayout();
			// 
			// tableLayoutPanel1
			// 
			this->tableLayoutPanel1->BackColor = System::Drawing::SystemColors::Control;
			resources->ApplyResources(this->tableLayoutPanel1, L"tableLayoutPanel1");
			this->tableLayoutPanel1->Name = L"tableLayoutPanel1";
			// 
			// menuStrip1
			// 
			resources->ApplyResources(this->menuStrip1, L"menuStrip1");
			this->menuStrip1->GripStyle = System::Windows::Forms::ToolStripGripStyle::Visible;
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->играToolStripMenuItem });
			this->menuStrip1->Name = L"menuStrip1";
			// 
			// играToolStripMenuItem
			// 
			this->играToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->проверитьToolStripMenuItem,
					this->решитьToolStripMenuItem, this->закрытьToolStripMenuItem
			});
			this->играToolStripMenuItem->Name = L"играToolStripMenuItem";
			resources->ApplyResources(this->играToolStripMenuItem, L"играToolStripMenuItem");
			// 
			// проверитьToolStripMenuItem
			// 
			this->проверитьToolStripMenuItem->Name = L"проверитьToolStripMenuItem";
			resources->ApplyResources(this->проверитьToolStripMenuItem, L"проверитьToolStripMenuItem");
			this->проверитьToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::проверитьToolStripMenuItem_Click);
			// 
			// решитьToolStripMenuItem
			// 
			this->решитьToolStripMenuItem->Name = L"решитьToolStripMenuItem";
			resources->ApplyResources(this->решитьToolStripMenuItem, L"решитьToolStripMenuItem");
			this->решитьToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::решитьToolStripMenuItem_Click);			// 
			// закрытьToolStripMenuItem
			// 
			this->закрытьToolStripMenuItem->Name = L"закрытьToolStripMenuItem";
			resources->ApplyResources(this->закрытьToolStripMenuItem, L"закрытьToolStripMenuItem");
			this->закрытьToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::закрытьToolStripMenuItem_Click);
			// 
			// menuStrip2
			// 
			resources->ApplyResources(this->menuStrip2, L"menuStrip2");
			this->menuStrip2->GripStyle = System::Windows::Forms::ToolStripGripStyle::Visible;
			this->menuStrip2->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip2->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->сложностьToolStripMenuItem });
			this->menuStrip2->Name = L"menuStrip2";
			// 
			// сложностьToolStripMenuItem
			// 
			this->сложностьToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->легкаяToolStripMenuItem,
					this->нормальнаяToolStripMenuItem, this->сложнаяToolStripMenuItem
			});
			this->сложностьToolStripMenuItem->Name = L"сложностьToolStripMenuItem";
			resources->ApplyResources(this->сложностьToolStripMenuItem, L"сложностьToolStripMenuItem");
			// 
			// легкаяToolStripMenuItem
			// 
			this->легкаяToolStripMenuItem->Name = L"легкаяToolStripMenuItem";
			resources->ApplyResources(this->легкаяToolStripMenuItem, L"легкаяToolStripMenuItem");
			this->легкаяToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::легкаяToolStripMenuItem_Click);

			// 
			// нормальнаяToolStripMenuItem
			// 
			this->нормальнаяToolStripMenuItem->Name = L"нормальнаяToolStripMenuItem";
			resources->ApplyResources(this->нормальнаяToolStripMenuItem, L"нормальнаяToolStripMenuItem");
			this->нормальнаяToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::нормальнаяToolStripMenuItem_Click);

			// 
			// сложнаяToolStripMenuItem
			// 
			this->сложнаяToolStripMenuItem->Name = L"сложнаяToolStripMenuItem";
			resources->ApplyResources(this->сложнаяToolStripMenuItem, L"сложнаяToolStripMenuItem");
			this->сложнаяToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::сложнаяToolStripMenuItem_Click);

			// 
			// contextMenuStrip1
			// 
			this->contextMenuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->contextMenuStrip1->Name = L"contextMenuStrip1";
			resources->ApplyResources(this->contextMenuStrip1, L"contextMenuStrip1");
			// 
			// Startbutton
			// 
			resources->ApplyResources(this->Startbutton, L"Startbutton");
			this->Startbutton->Name = L"Startbutton";
			this->Startbutton->UseVisualStyleBackColor = true;
			this->Startbutton->Click += gcnew System::EventHandler(this, &MyForm::Startbutton_Click);
			// 
			// diftext
			// 
			resources->ApplyResources(this->diftext, L"diftext");
			this->diftext->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->diftext->Name = L"diftext";
			this->diftext->TabStop = false; 
			this->diftext->Text = "Легкая";
			// 
			// MyForm
			// 
			resources->ApplyResources(this, L"$this");
			this->AutoValidate = System::Windows::Forms::AutoValidate::Disable;
			this->Controls->Add(this->diftext);
			this->Controls->Add(this->Startbutton);
			this->Controls->Add(this->tableLayoutPanel1);
			this->Controls->Add(this->menuStrip1);
			this->Controls->Add(this->menuStrip2);
			this->Cursor = System::Windows::Forms::Cursors::Arrow;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->menuStrip2->ResumeLayout(false);
			this->menuStrip2->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}


#pragma endregion


private: int difficultyLevel=10; // 10 для легкой, 15 для нормальной, 20 для сложной
private: array<int, 2>^ grid; // правильное решение
private: array<int, 2>^ displayGrid; // Массив для отображения

private: System::Void закрытьToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
   this->Close(); // Закрытие формы
}


private: System::Void легкаяToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	difficultyLevel = 10; // 10% пустых ячеек
	diftext->Text = "Легкая"; // Обновление текста
}

private: System::Void нормальнаяToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	difficultyLevel = 25; // 15% пустых ячеек
	diftext->Text = "Нормальная"; // Обновление текста
}

private: System::Void сложнаяToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	difficultyLevel = 50; // 20% пустых ячеек
	diftext->Text = "Сложная"; // Обновление текста
}


private: System::Void решитьToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (grid == nullptr) {
		MessageBox::Show("Сначала нажмите 'Старт' для генерации судоку.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}

	Console::WriteLine("Заполнение TextBox значениями из массива grid:");
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			TextBox^ textBox = (TextBox^)tableLayoutPanel1->GetControlFromPosition(j, i);
			textBox->Text = grid[i, j].ToString(); // Заполнение TextBox значением из grid
			Console::WriteLine("Ячейка ({0}, {1}) заполнена значением {2}.", i, j, grid[i, j]);
		}
	}
}


private: System::Void проверитьToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (grid == nullptr) {
		MessageBox::Show("Сначала нажмите 'Старт' для генерации судоку.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}

	array<int, 2>^ userGrid = gcnew array<int, 2>(9, 9);

	// Считываем значения из TextBox
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			TextBox^ textBox = (TextBox^)tableLayoutPanel1->GetControlFromPosition(j, i);
			if (textBox->Text == "" || textBox->Text->Length == 0) {
				MessageBox::Show("Пожалуйста, заполните все ячейки перед проверкой.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
			int val;
			if (!Int32::TryParse(textBox->Text, val) || val < 1 || val > 9) {
				MessageBox::Show("Некорректное значение в ячейке (" + i + ", " + j + "). Введите число от 1 до 9.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
			userGrid[i, j] = val;
		}
	}

	// Сравниваем с правильным решением
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			if (userGrid[i, j] != grid[i, j]) {
				MessageBox::Show("Ошибка! Проверьте заполнение полей.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
		}
	}

	MessageBox::Show("Проверка пройдена! Все числа заполнены правильно.", "Успех", MessageBoxButtons::OK, MessageBoxIcon::Information);
}

	private: bool CheckSudoku() {
		array<int, 2>^ currentGrid = gcnew array<int, 2>(9, 9);

		// Считывание значений из TextBox в массив currentGrid
		for (int i = 0; i < 9; i++) {
			for (int j = 0; j < 9; j++) {
				TextBox^ textBox = (TextBox^)tableLayoutPanel1->GetControlFromPosition(j, i);
				if (textBox->Text != "") {
					currentGrid[i, j] = Int32::Parse(textBox->Text);
					Console::WriteLine("Считываем значение {0} из ячейки ({1}, {2}).", currentGrid[i, j], i, j);
				}
				else {
					currentGrid[i, j] = 0; // Пустые поля
					Console::WriteLine("Ячейка ({0}, {1}) пуста.", i, j);
				}
			}
		}

		// Проверка всех ячеек
		for (int i = 0; i < 9; i++) {
			for (int j = 0; j < 9; j++) {
				if (currentGrid[i, j] != 0) {
					// Проверяем, можно ли установить это число в текущую ячейку
					if (!IsSafe(currentGrid, i, j, currentGrid[i, j])) {
						Console::WriteLine("Ошибка: число {0} в ячейке ({1}, {2}) недопустимо.", currentGrid[i, j], i, j);
						return false; // Если не безопасно, значит, заполнение неверное
					}
				}
			}
		}

		return true; // Все проверки пройдены
	}




private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	// Инициализация TextBox в TableLayoutPanel
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			TextBox^ textBox = gcnew TextBox();
			textBox->Dock = DockStyle::Fill;
			textBox->Font = gcnew Drawing::Font("Arial", 16);
			textBox->TextAlign = HorizontalAlignment::Center;
			textBox->MaxLength = 1; // Ограничение на ввод одной цифры
			textBox->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			if ((i / 3 + j / 3) % 2 == 0) {
				textBox->BackColor = System::Drawing::Color::LightGray;
			}
			tableLayoutPanel1->Controls->Add(textBox, j, i);

		}
	}
}
	private: void easy_level() {
		// Инициализация массива для хранения значений
		array<int, 2>^ grid = gcnew array<int, 2>(9, 9);
		GenerateSudoku(grid); // Генерация судоку
		UpdateTextBoxes(grid); // Обновление TextBox с числами
	}

	private: bool IsSafe(array<int, 2>^ grid, int row, int col, int num) {
		// Проверка строки
		for (int x = 0; x < 9; x++) {
			if (grid[row, x] == num) {
				Console::WriteLine("Число {0} не может быть установлено в ячейку ({1}, {2}) из-за дублирования в строке.", num, row, col);
				return false;
			}
		}
		// Проверка столбца
		for (int x = 0; x < 9; x++) {
			if (grid[x, col] == num) {
				Console::WriteLine("Число {0} не может быть установлено в ячейку ({1}, {2}) из-за дублирования в столбце.", num, row, col);
				return false;
			}
		}
		// Проверка 3x3 квадрата
		int startRow = row - row % 3;
		int startCol = col - col % 3;
		for (int i = 0; i < 3; i++) {
			for (int j = 0; j < 3; j++) {
				if (grid[startRow + i, startCol + j] == num) {
					Console::WriteLine("Число {0} не может быть установлено в ячейку ({1}, {2}) из-за дублирования в 3x3 квадрате.", num, row, col);
					return false;
				}
			}
		}
		return true; // Число безопасно для установки
	}

	private: void UpdateTextBoxes(array<int, 2>^ grid) {
		for (int i = 0; i < 9; i++) {
			for (int j = 0; j < 9; j++) {
				TextBox^ textBox = (TextBox^)tableLayoutPanel1->GetControlFromPosition(j, i);
				textBox->Text = grid[i, j] == 0 ? "" : grid[i, j].ToString(); // Обновление текста
				textBox->ReadOnly = (grid[i, j] != 0); // Блокировка TextBox, если в нем уже есть значение
			}
		}
	}

	private: void ShuffleArray(array<int>^ arr, Random^ rand) {
		for (int i = arr->Length - 1; i > 0; i--) {
			int j = rand->Next(i + 1);
			// Обмен значениями
			int temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
		}
	}
	private: void GenerateSudoku(array<int, 2>^ grid) {
		FillGrid(grid); // Заполнение сетки
	}

	
	private: bool FillGrid(array<int, 2>^ grid) {
		Random^ rand = gcnew Random();
		for (int row = 0; row < 9; row++) {
			for (int col = 0; col < 9; col++) {
				if (grid[row, col] == 0) { // Найти пустую ячейку
					array<int>^ numbers = gcnew array<int>(9) { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
					ShuffleArray(numbers, rand); // Перемешивание чисел
					for (int numIndex = 0; numIndex < 9; numIndex++) {
						int num = numbers[numIndex];
						if (IsSafe(grid, row, col, num)) {
							grid[row, col] = num; // Установка числа
							if (FillGrid(grid)) { // Рекурсивный вызов
								return true; // Если решение найдено
							}
							grid[row, col] = 0; // Сброс, если не удалось
						}
					}
					return false; // Если не удалось заполнить ячейку
				}
			}
		}
		return true; // Все ячейки заполнены
	}

	
	private: void RemoveNumbers(array<int, 2>^ grid, int percentage) {
		int totalCells = 81; // 9x9 = 81 ячейка
		int cellsToRemove = (totalCells * percentage) / 100;

		Random^ rand = gcnew Random();
		while (cellsToRemove > 0) {
			int i = rand->Next(0, 9);
			int j = rand->Next(0, 9);
			if (grid[i, j] != 0) {
				grid[i, j] = 0; // Удаление числа
				cellsToRemove--;
			}
		}
	}



private: System::Void Startbutton_Click(System::Object^ sender, System::EventArgs^ e) {
	grid = gcnew array<int, 2>(9, 9); // Инициализация массива с ответами
	GenerateSudoku(grid); // Генерация полной таблицы

	displayGrid = (array<int, 2>^)grid->Clone(); // Клонирование массива для отображения
	RemoveNumbers(displayGrid, difficultyLevel); // Удаление чисел в зависимости от сложности
	UpdateTextBoxes(displayGrid); // Обновление TextBox с числами из displayGrid
}






/////////////////////////////debug////////////////////////////////////////////////////
	private: bool IsValidSudoku(array<int, 2>^ grid) {
		for (int i = 0; i < 9; i++) {
			array<bool>^ rowCheck = gcnew array<bool>(10);
			array<bool>^ colCheck = gcnew array<bool>(10);
			array<bool>^ boxCheck = gcnew array<bool>(10);
			for (int j = 0; j < 9; j++) {
				// Проверка строки
				if (grid[i, j] != 0) {
					if (rowCheck[grid[i, j]]) return false;
					rowCheck[grid[i, j]] = true;
				}
				// Проверка столбца
				if (grid[j, i] != 0) {
					if (colCheck[grid[j, i]]) return false;
					colCheck[grid[j, i]] = true;
				}
				// Проверка 3x3 квадрата
				int boxRow = 3 * (i / 3);
				int boxCol = 3 * (i % 3);
				if (grid[boxRow + j / 3, boxCol + j % 3] != 0) {
					if (boxCheck[grid[boxRow + j / 3, boxCol + j % 3]]) return false;
					boxCheck[grid[boxRow + j / 3, boxCol + j % 3]] = true;
				}
			}
		}
		return true;
	}

};
}
