**[GROUP PROJECT]{.underline}**

STUDENT TIME MANAGEMENT SYSTEM

***[Group members]{.underline}***

1.  Gilbert Githua Mwangi ENE211-0028/2025

2.  Hazel Wanja SoitA ENE211-0151/2025

3.  Ryan A. Munene Muthiani ENE211-0026/2025

***[Unit]{.underline}*:** Structured programming

***[School]{.underline}***: JKUAT

**[PROJECT OVERVIEW]{.underline}**

Time management is a big challenge for students because they often have
to balance academic work, assignments, revision, personal activities and
leisure.

This more often than not causes them to experience stressful "last
minute rush" for very crucial activities nearing deadlines.

The **Student Time Management System** is a command-line application
developed using the C programming language to help students organize
their tasks and make better use of their available time.

The system allows the user to create and manage tasks, assign priorities
and estimated durations, generate a daily schedule, monitor task
completion, and view progress statistics.

The system also includes gamification features such as experience points
(XP), levels, achievement badges and productivity streaks. These
features are designed to make time management more engaging, fun and
encourage students to complete their planned activities.

Task information can be stored in files so that users can continue using
the system without losing their previous data.

**[PROBLEM STATEMENT]{.underline}**

Many students manage their activities using memory, paper notes, or
simple lists. These methods may not provide an effective way of
determining which tasks should receive priority or how much time should
be allocated to each task.

A student may have several assignments due at different times but may
not know how to organize them within the available hours.

Therefore, there is a need for a simple system that can:

- Store student tasks.

- Assign priorities to tasks.

- Record estimated task durations.

- Consider deadlines.

- Allocate available study time.

- Track completed tasks.

- Generate progress reports.

- Encourage consistent productivity.

**[OBJECTIVES]{.underline}**

- Allow users to add and manage tasks.

- Allow users to assign priorities to tasks.

- Record the estimated duration of each task.

- Store task deadlines.

- Generate a daily schedule based on available time.

- Allow users to mark tasks as completed.

- Calculate task completion statistics.

- Store task information using file handling.

- Provide productivity reports.

- Use gamification to encourage task completion.

**2. PROJECT SCOPE**

**2.1 Included Features**

The initial version is planned to include:

- User registration and login.

- Adding new academic tasks.

- Viewing saved tasks.

- Editing existing tasks.

- Deleting tasks.

- Assigning task priorities.

- Recording task deadlines.

- Allocating estimated study hours.

- Updating completed hours.

- Monitoring task progress.

- Generating productivity summaries.

- Saving and retrieving information using files.

**2.2 Limitations**

The initial version will have the following limitations:

- It will use a command-line interface rather than a graphical
  interface.

- Data will initially be stored in local files.

- It will not require an internet connection.

- It will not provide cloud synchronization.

- It will not initially support mobile notifications.

**2.3 Future Improvements**

Possible future enhancements include:

- A graphical user interface.

- A web-based version.

- Calendar integration.

- Automated reminders.

- Advanced productivity analytics.

- Smart task scheduling.

------------------------------------------------------------------------

**3. SYSTEM REQUIREMENTS**

**3.1 Functional Requirements**

These describe what the system should do.

  ---------------------------------------
  **Requirements**
  ---------------------------------------
  The system shall allow users to
  register and log in.

  The system shall allow users to add
  academic tasks.

  The system shall display saved tasks.

  The system shall allow users to edit
  tasks.

  The system shall allow users to delete
  tasks.

  The system shall allow users to assign
  task priorities.

  The system shall allow users to record
  deadlines.

  The system shall allow users to
  allocate study time.

  The system shall track task completion.

  The system shall calculate task
  progress.

  The system shall generate productivity
  reports.

  The system shall save and retrieve
  records from files.
  ---------------------------------------

**3.2 Non-Functional Requirements**

**Usability:** The system should have clear menus and understandable
instructions.

**Reliability:** The system should handle invalid input without
unexpectedly terminating.

**Maintainability:** The source code should be organized into separate
modules.

**Portability:** The program should compile using a compatible C
compiler such as GCC.

**Performance:** The system should perform basic operations efficiently
for the expected number of student tasks.

**Data integrity:** The system should check file operations and preserve
saved records.

------------------------------------------------------------------------

**4. SYSTEM DESIGN**

**4.1 System Architecture**

The system will use a modular design in which different components
handle specific responsibilities.

The proposed modules are:

1.  Authentication module.

2.  Task management module.

3.  Time management module.

4.  Progress tracking module.

5.  Reporting module.

6.  Main menu and program integration.

**4.2 Proposed Program Flow**

1.  Start the application.

2.  Display the welcome screen.

3.  Allow the user to register or log in.

4.  Display the main menu.

5.  Allow the user to select an operation.

6.  Process the selected operation.

7.  Save changes where necessary.

8.  Return to the main menu.
