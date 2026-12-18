In order to create a concordance, you need to select a corpus to search in
(see `The CLiC corpora <https://clic.readthedocs.io/en/latest/cliccorpora.html>`__).

Search the corpora
------------------

Select the corpus to search in. You can pick a pre-defined corpus or build
your own subcorpus from any of the books available in CLiC.

Only in subsets
---------------

Search through 'All text' (the whole book or books) or limit the search to one
subset: :term:`'Short Suspensions' <short-suspension>`,
:term:`'Long Suspensions' <long-suspension>`, :term:`'Quotes' <quotes>` or
:term:`'Non-Quotes' <non-quotes>`.

.. _search-for-terms:

Search for terms
----------------

Enter the :term:`node` word or phrase that the concordance is built around.

Use :term:`wildcards <wildcard>` to search for patterns:

* ``*`` stands for any number of characters, or a whole word. ``can*`` finds
  ``can``, ``cannot``, ``can't`` and ``candle``. ``with * hands`` finds
  ``with her hands``, ``with both hands`` and so on.
* ``?`` stands for exactly one character.

Punctuation in your query is ignored, so searching for punctuation alone
returns nothing. To study punctuation, use the **'filter rows'** option in the
results options instead.

'Whole phrase' or 'Any word'
----------------------------

If you enter several terms, choose whether to search for them as one phrase
(like double quotes in a search engine, e.g. *dense fog*) or for any of the
words individually (*dense* or *fog*).

Words around the node
---------------------

The concordance shows up to 10 words either side of the node (fewer,
depending on word length and screen size). This is the :term:`co-text`. Click
the **'in bk.'** button at the end of a row to see that occurrence in the
full chapter.

Working with the results
------------------------

* **Filter rows:** Keep only the rows that contain a given sequence of
  letters, in the node or the co-text. This also works for punctuation.
* **View as:** Switch between basic results, full metadata (with chapter,
  paragraph and sentence numbers) and a distribution plot showing matches per
  book.
* **Sorting:** Click a column header to sort, and again to reverse the order.
  Hold **Shift** while clicking more headers to sort by several columns.
* **KWICGrouper:** Choose words to look for near the node. Lines containing
  them move to the top and are coloured by the number of matches. See
  :term:`KWICGrouper`.
* **Manage tag columns:** Create your own tags, select concordance lines and
  tick a tag to categorise them.

.. help-only

Further reading
---------------

`Concordance further readings <https://clic.readthedocs.io/en/latest/clicanalysis/concordance/index.html#use-case>`__
