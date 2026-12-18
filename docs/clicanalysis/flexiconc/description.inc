FlexiConc is CLiC's tool for analysing a :term:`concordance` step by step. You run a
query, apply :term:`algorithms <algorithm>` that select, order or group the
lines, and keep track of your analysis in an :term:`analysis tree`.

Run a query
-----------

The query window works like the one in the Concordance tab: corpus, subsets,
search terms, wildcards and 'Whole phrase' / 'Any word'. Running the query
gives you the starting concordance, which is the first branch of your analysis.

Choose algorithms
-----------------

Click **'add algorithm'** to see all available algorithms. Scroll down or use
the search bar to find one by name. Each algorithm does one of three things:

* **Selecting:** keep only the lines that meet your criteria, for example
  metadata or a word at a given position.
* **Ordering:** sort or rank the lines.
* **Grouping:** organise the lines into groups, by explicit criteria or by
  similarity.

Work with branches
------------------

Each algorithm you add becomes a new step on the current :term:`branch`. Branches are
numbered in the order you create them.

* Click the **tree symbol** to see an overview of all branches. Click the
  number at the end of a branch to go to it.
* Click the **plus sign** next to the tree symbol to start a new top-level
  branch.
* Click the **branch symbol** at the bottom of a step to start a new branch
  containing all steps up to and including that one.
* Use the menu below **'add algorithm'** to give a branch a name. This stores
  a copy under that name. :term:`Named paths <named path>` cannot be changed
  afterwards.

Add annotations
---------------

The :term:`annotation` toolbar below the query window adds information that
algorithms can use: :term:`similarity scores <similarity score>` (used for
clustering lines) and :term:`part-of-speech tags <POS tag>` (used like words in
algorithms that work on tokens).

Save and load your analysis
---------------------------

In the tree view, **'save to file'** downloads your whole analysis as a file.
Use **'load'** to restore it later or to share it with others.

.. help-only

Further reading
---------------

`FlexiConc further readings <https://clic.readthedocs.io/en/latest/clicanalysis/flexiconc/index.html#use-case>`__
