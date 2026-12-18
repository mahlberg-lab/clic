The Corpus preparation tool helps you get your own texts ready for CLiC. You
load a text, check how CLiC recognises its structure, correct it and save it.

Individual text processing
--------------------------

* **Load a text:** Click **'Load text from file'** to open a text from your
  computer, or choose an existing book from the dropdown **'...or, load book
  from CLiC'**.
* **Highlight regions:** Tick a type of :term:`region` to highlight it in the
  text: chapter titles, sentences, :term:`quotes`,
  :term:`short suspensions <short-suspension>`,
  :term:`long suspensions <long-suspension>` and
  :term:`embedded quotes <embedded quote>`. This shows you how CLiC recognises
  the structure of your text. **'Export all regions to CSV'** saves all regions
  as a CSV file.
* **Editing:** Use **Undo**, **Redo** and **Find / replace** to correct the
  text. To add or replace quotation marks, select the text and click one of the
  pairs of quotation marks: ``“ ”``, ``‘ ’``, ``» «``, ``› ‹``, ``„ “`` or
  ``‚ ‘``. After editing, click **'Recalculate regions'** to update the
  highlighting.
* **Save:** Click **'Save text to file'** to save your corrected text.

Corpus upload
-------------

The tool does not add texts to CLiC itself. To add texts into CLiC, you need to
open a pull request on the
`corpora repository <https://github.com/mahlberg-lab/corpora>`__ on GitHub.

.. TODO: confirm what the arrow buttons next to each region type do and add
   them to the 'Highlight regions' item.

Input format
------------

A text file for the :term:`CLiC Tagger` is laid out like this::

    Book Title
    Author Name

    PREFACE.

    Text of the preface ...

    PART 1. Optional part title

    CHAPTER 1. Optional chapter title

    Text of the chapter ...

    CHAPTER II.

    Text of the chapter ...

Rules at a glance
-----------------

* **File format:** Plain text in UTF-8, with Unix line endings. Use
  typographical ('curly') quote marks, so that quote marks and apostrophes
  cannot be confused.
* **Title and author:** The title is on the first line and the author on the
  second, each on a single line. Use title case, *not* all capitals. Spell an
  author's name the same way in every text, otherwise CLiC treats it as two
  different authors.
* **Chapter headings:** A heading starts with ``CHAPTER`` or ``BOOK``,
  followed by a number (digits or Roman numerals, not words) and a dot. An
  optional title can follow on the same line. ``PREFACE.``, ``INTRODUCTION.``,
  ``CONCLUSION.``, ``PROLOGUE.``, ``PRELUDE.`` and ``MORAL.`` also count as
  chapters: they need the dot but no number. There must be no space at the
  beginning of the line.
* **Part headings:** ``PART`` followed by a number and a dot, on a line before
  the first chapter of that part.
* **Authorial text only:** Remove tables of contents, lists of illustrations,
  transcriber notes, and prefaces or postfaces by anyone other than the
  author.

.. help-only

Further reading
---------------

`Corpus preparation further readings <https://clic.readthedocs.io/en/latest/clicanalysis/corpuspreparation/index.html#use-case>`__
